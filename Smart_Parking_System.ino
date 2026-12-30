
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
Servo gateServo;

// IR Sensors
const int ENTRY_SENSOR = 2;
const int EXIT_SENSOR = 3;

// Servo
const int SERVO_PIN = 4;

// 74HC191 Counter
const int LOAD_PIN = 10;
const int DIRECTION_PIN = 11;
const int CLOCK_PIN = 12;

// Counter Outputs
const int Q0 = A0;
const int Q1 = A1;
const int Q2 = A2;
const int Q3 = A3;

// Parking Capacity
const int MAX_CAPACITY = 8;

// Servo Angles
const int GATE_OPEN_ANGLE = 30;
const int GATE_CLOSE_ANGLE = 150;

// Timing
const unsigned long GATE_CLOSE_DELAY = 1500;
const unsigned long SEQUENCE_TIMEOUT = 8000;

// Vehicle Sequence
enum VehicleState {
  IDLE,
  ENTERING,
  EXITING
};

VehicleState vehicleState = IDLE;

// Counter
int carCount = 0;

// Sensor Readiness
bool entryReady = true;
bool exitReady = true;

// Gate
bool gateOpen = false;
bool gateClosePending = false;

unsigned long sequenceStartTime = 0;
unsigned long gateCloseTime = 0;


// READ COUNTER
int readCounter() {
  int q0 = digitalRead(Q0);
  int q1 = digitalRead(Q1);
  int q2 = digitalRead(Q2);
  int q3 = digitalRead(Q3);

  return q0 + (q1 * 2) + (q2 * 4) + (q3 * 8);
}


// COUNTER PULSE
void pulseCounter(bool direction) {
  digitalWrite(DIRECTION_PIN, direction);
  delay(5);

  digitalWrite(CLOCK_PIN, LOW);
  delay(10);

  digitalWrite(CLOCK_PIN, HIGH);
  delay(10);
}


// OPEN GATE
void openGate() {
  gateServo.write(GATE_OPEN_ANGLE);

  gateOpen = true;
  gateClosePending = false;

  Serial.println("GATE OPEN");
}


// SCHEDULE GATE CLOSING
void scheduleGateClose() {
  gateCloseTime = millis() + GATE_CLOSE_DELAY;
  gateClosePending = true;
}


// CLOSE GATE
void closeGate() {
  gateServo.write(GATE_CLOSE_ANGLE);

  gateOpen = false;
  gateClosePending = false;

  Serial.println("GATE CLOSED");
}


// UPDATE LCD
void updateLCD() {
  lcd.setCursor(0, 0);

  lcd.print("Cars: ");
  lcd.print(carCount);
  lcd.print("/8          ");

  lcd.setCursor(0, 1);

  if (carCount == 0) {
    lcd.print("EMPTY           ");
  }
  else if (carCount >= MAX_CAPACITY) {
    lcd.print("PARKING FULL    ");
  }
  else {
    lcd.print("SPACE AVAILABLE ");
  }
}


// SERIAL STATUS
void printStatus() {
  Serial.print("Vehicle Count: ");
  Serial.print(carCount);
  Serial.println("/8");

  if (carCount == 0) {
    Serial.println("Parking: EMPTY");
  }
  else if (carCount == 8) {
    Serial.println("Parking: FULL");
  }
  else {
    Serial.println("Parking: SPACE AVAILABLE");
  }

  Serial.println("----------------------");
}


// COMPLETE ENTRY
void completeEntry() {
  carCount = readCounter();

  if (carCount < MAX_CAPACITY) {
    // LOW = UP COUNT
    pulseCounter(LOW);

    carCount = readCounter();

    Serial.println("VEHICLE ENTERED");
    Serial.println("COUNT INCREASED");
  }
  else {
    Serial.println("PARKING FULL");
    Serial.println("ENTRY DENIED");
  }

  vehicleState = IDLE;

  scheduleGateClose();

  updateLCD();
  printStatus();
}


// COMPLETE EXIT
void completeExit() {
  carCount = readCounter();

  if (carCount > 0) {
    // HIGH = DOWN COUNT
    pulseCounter(HIGH);

    carCount = readCounter();

    Serial.println("VEHICLE EXITED");
    Serial.println("COUNT DECREASED");
  }
  else {
    Serial.println("PARKING EMPTY");
    Serial.println("EXIT DENIED");
  }

  vehicleState = IDLE;

  scheduleGateClose();

  updateLCD();
  printStatus();
}


// SETUP
void setup() {
  Serial.begin(9600);

  Serial.println("SMART PARKING SYSTEM");

  pinMode(ENTRY_SENSOR, INPUT);
  pinMode(EXIT_SENSOR, INPUT);

  pinMode(LOAD_PIN, OUTPUT);
  pinMode(DIRECTION_PIN, OUTPUT);
  pinMode(CLOCK_PIN, OUTPUT);

  pinMode(Q0, INPUT);
  pinMode(Q1, INPUT);
  pinMode(Q2, INPUT);
  pinMode(Q3, INPUT);

  digitalWrite(CLOCK_PIN, HIGH);

  // RESET COUNTER
  digitalWrite(LOAD_PIN, HIGH);

  digitalWrite(LOAD_PIN, LOW);
  delay(20);

  digitalWrite(LOAD_PIN, HIGH);
  delay(20);

  carCount = readCounter();

  // SERVO
  gateServo.attach(SERVO_PIN);
  gateServo.write(GATE_CLOSE_ANGLE);

  // LCD
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("SMART PARKING");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM READY");

  delay(1500);

  updateLCD();
  printStatus();
}


// MAIN LOOP
void loop() {
  int entryState = digitalRead(ENTRY_SENSOR);
  int exitState = digitalRead(EXIT_SENSOR);

  // REARM SENSORS
  if (entryState == HIGH) {
    entryReady = true;
  }

  if (exitState == HIGH) {
    exitReady = true;
  }


  // ENTRY SENSOR EVENT
  if (entryState == LOW && entryReady) {
    entryReady = false;

    Serial.println("ENTRY SENSOR DETECTED");

    if (vehicleState == IDLE) {
      carCount = readCounter();

      if (carCount < MAX_CAPACITY) {
        vehicleState = ENTERING;
        sequenceStartTime = millis();

        openGate();

        Serial.println("ENTRY SEQUENCE STARTED");
      }
      else {
        Serial.println("PARKING FULL - ENTRY DENIED");
      }
    }
    else if (vehicleState == EXITING) {
      completeExit();
    }
  }


  // EXIT SENSOR EVENT
  if (exitState == LOW && exitReady) {
    exitReady = false;

    Serial.println("EXIT SENSOR DETECTED");

    if (vehicleState == IDLE) {
      carCount = readCounter();

      if (carCount > 0) {
        vehicleState = EXITING;
        sequenceStartTime = millis();

        openGate();

        Serial.println("EXIT SEQUENCE STARTED");
      }
      else {
        Serial.println("PARKING EMPTY - EXIT DENIED");
      }
    }
    else if (vehicleState == ENTERING) {
      completeEntry();
    }
  }


  // SEQUENCE TIMEOUT
  if (vehicleState != IDLE &&
      millis() - sequenceStartTime >= SEQUENCE_TIMEOUT) {

    Serial.println("VEHICLE SEQUENCE TIMEOUT");

    vehicleState = IDLE;

    // SAME 1500 ms DELAY AS NORMAL CLOSING
    scheduleGateClose();

    Serial.println("GATE WILL CLOSE AFTER 1500 ms");
  }


  // AUTOMATIC GATE CLOSING
  if (gateOpen &&
      gateClosePending &&
      (long)(millis() - gateCloseTime) >= 0) {

    closeGate();
  }

  delay(30);
}
