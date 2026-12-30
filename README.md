# 🚗 Smart Parking Management System

### Arduino-Based Automated Parking System with Digital Logic IC Integration

<p align="center">
  <img src="https://img.shields.io/badge/Platform-Arduino%20UNO-blue?style=for-the-badge&logo=arduino" />
  <img src="https://img.shields.io/badge/Counter-74HC191-green?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Decoder-7447-orange?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Project-Completed-success?style=for-the-badge" />
</p>

## 📌 Project Overview

The **Smart Parking Management System** is an automated parking solution designed to manage vehicle entry and exit while monitoring parking availability.

The project was initially developed using an Arduino Uno, IR sensors, an LCD display and a servo motor. Later, the original prototype was upgraded by integrating digital logic ICs, including the **74HC191 Up/Down Counter** and **7447 BCD-to-7-Segment Decoder/Driver**.

This upgraded system combines microcontroller-based automation with digital electronics to perform vehicle counting and display the current parking status.

The system is designed for a maximum parking capacity of **8 vehicles**.

## 🎯 Project Objectives

- Automate vehicle entry and exit.
- Monitor occupied parking spaces.
- Display the current vehicle count.
- Control the parking gate automatically.
- Indicate parking availability.
- Integrate digital logic ICs with Arduino.

## ✨ Features

- 🚘 Automatic vehicle entry and exit detection.
- 🔢 Digital vehicle counting using 74HC191.
- 🔴 Numerical vehicle count display using 7447 and 7-segment display.
- 🚧 Automatic gate control using SG90 servo motor.
- 📟 Parking information displayed on LCD.
- 🔔 Buzzer alert functionality.
- 🅿️ Maximum parking capacity of 8 vehicles.
- 🔌 Arduino and digital logic IC integration.

## 🔄 Project Evolution

This project was developed and improved in two stages.

### Version 1 – Arduino-Based Prototype

The initial prototype used Arduino Uno and basic electronic components.

- IR sensors detected vehicle movement.
- Arduino handled vehicle counting.
- Servo motor controlled the parking gate.
- LCD displayed parking information.

### Version 2 – Digital Logic IC Integration

The existing prototype was upgraded with digital electronics components.

- Integrated the 74HC191 Up/Down Counter.
- Added the 7447 BCD-to-7-Segment Decoder.
- Integrated a 7-segment numerical display.
- Improved the hardware-based vehicle counting and display architecture.

This upgrade demonstrates the practical application of digital electronics in an embedded automation system.

## 🧰 Components Used

| Component | Purpose |
|---|---|
| Arduino Uno | Main system controller |
| IR Sensors (2) | Vehicle entry and exit detection |
| 74HC191 IC | Up/Down counter |
| 7447 IC | BCD-to-7-segment decoder |
| 7-Segment Display | Vehicle count display |
| 16×2 I2C LCD | Parking status display |
| SG90 Servo Motor | Automatic gate control |
| Buzzer | Alert indication |
| Breadboard | Circuit assembly |
| Jumper Wires | Electrical connections |
| Power Supply | Circuit power |

## ⚙️ Working Principle

1. The entry IR sensor detects an incoming vehicle.
2. The system checks the available parking capacity.
3. If parking is available, the servo motor operates the gate.
4. The vehicle count increases when an entry is registered.
5. The exit IR sensor detects an outgoing vehicle.
6. The vehicle count decreases when an exit is registered.
7. The 74HC191 IC is integrated for up/down counting.
8. The 7447 decoder converts BCD input into signals for the 7-segment display.
9. The LCD displays the current parking status.
10. When the parking capacity reaches 8 vehicles, the system indicates that parking is full.

## 🔌 Digital Logic IC Integration

### 1. 74HC191 – Synchronous Up/Down Counter

The 74HC191 is a 4-bit synchronous binary up/down counter.

**Role in this project:**
- Supports increment and decrement counting.
- Provides binary outputs representing the count.
- Forms part of the digital vehicle counting system.

### 2. 7447 – BCD-to-7-Segment Decoder/Driver

The 7447 is a BCD-to-7-segment decoder/driver.

**Role in this project:**
- Receives BCD input.
- Decodes the input into corresponding display signals.
- Drives the 7-segment display to show the numerical count.

## 🏗️ System Architecture

```text
              VEHICLE ENTRY
                    |
                IR SENSOR
                    |
                    v
              +-----------+
              |  Arduino  |
              |    UNO    |
              +-----------+
                    |
             Counting Control
                    |
                    v
              +-----------+
              |  74HC191  |
              | Up/Down   |
              |  Counter  |
              +-----------+
                    |
                 BCD Data
                    |
                    v
              +-----------+
              |   7447    |
              |  Decoder  |
              +-----------+
                    |
                    v
           7-Segment Display


              +-----------+
              |  Arduino  |
              +-----------+
                |       |
                v       v
              Servo    LCD
              Gate    Display

              VEHICLE EXIT
                    |
                IR SENSOR
```

## 📸 Project Gallery

### Complete Hardware Setup

<img width="3000" height="2250" alt="project-top" src="https://github.com/user-attachments/assets/750606aa-62da-4c8d-bf9a-c69e764983e1" />


### Component Arrangement

<img width="3000" height="2250" alt="project-front" src="https://github.com/user-attachments/assets/44285ca3-f36f-4c4e-ab9a-e88dbb15edbd" />

## 🔌 Circuit Diagram

The circuit diagram represents the integration of Arduino Uno, IR sensors, 74HC191 counter, 7447 decoder, servo motor, LCD and 7-segment display.

<img width="1600" height="955" alt="circuit-diagram" src="https://github.com/user-attachments/assets/d1d9d838-7a38-4365-be79-10493671100b" />


## 🎥 Working Demonstration

Watch the working demonstration of the upgraded Smart Parking Management System.

https://github.com/user-attachments/assets/b6ff1ca6-9bc8-4771-8347-9ba97c573d0f

## 💻 Source Code

The complete Arduino source code is available in this repository.

📂 **Arduino Program:** [Smart_Parking_System.ino](Smart_Parking_System.ino)

The program handles:
- IR sensor-based vehicle detection.
- Vehicle entry and exit management.
- Parking capacity monitoring.
- Gate control using a servo motor.
- LCD status updates.
- Digital counter interfacing.

## 🛠️ Software and Tools

- Arduino IDE
- Embedded C / Arduino Programming
- Digital Electronics
- Arduino Uno
- 74HC191 Counter IC
- 7447 Decoder IC

## 🧠 Key Learning Outcomes

Through this project, I gained practical experience in:

- Arduino programming and hardware interfacing.
- IR sensor-based vehicle detection.
- Servo motor control.
- Digital up/down counters.
- BCD-to-7-segment decoding.
- Interfacing digital logic ICs with microcontrollers.
- Combining digital electronics with embedded systems.
- Upgrading an existing hardware prototype.

## 🚀 Future Improvements

- Add wireless monitoring through IoT.
- Develop a mobile application for parking information.
- Implement multiple parking levels.
- Add vehicle identification functionality.
- Improve real-time parking monitoring.

## 👨‍💻 Author

**Sauhard Agnihotri**

Electronics and Communication Engineering Student

- GitHub: [@Sauhard-Git](https://github.com/Sauhard-Git)
- LinkedIn: [Sauhard Agnihotri](https://www.linkedin.com/in/sauhard-agnihotri-770b5738b/)

## ⭐ Show Your Support

If you find this project interesting, consider giving this repository a ⭐ on GitHub!

---

<p align="center">
  Made with ❤️ using Arduino and Digital Electronics
</p>
