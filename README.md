# 🚗 Smart Parking Management System

### Arduino-Based Automated Parking System with Digital Logic IC Integration

<p align="center">
  <img src="https://img.shields.io/badge/Platform-Arduino%20UNO-blue?style=for-the-badge&logo=arduino" />
  <img src="https://img.shields.io/badge/IC-74HC191-green?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Decoder-7447-orange?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge" />
</p>

## 📌 Project Overview

The **Smart Parking Management System** is an automated parking solution designed to manage vehicle entry and exit while monitoring parking slot availability.

This project was initially developed using an Arduino Uno, IR sensors, an LCD display, and a servo motor. Later, the original prototype was upgraded by integrating digital logic ICs, including the **74HC191 Up/Down Counter** and **7447 BCD-to-7-Segment Decoder/Driver**.

The upgraded system combines microcontroller-based automation with digital electronics to improve vehicle counting and display functionality.

The system supports a maximum parking capacity of **8 vehicles**.

## 🎯 Objectives

- Automate vehicle entry and exit.
- Monitor the number of occupied parking spaces.
- Display the current vehicle count.
- Control the parking gate automatically.
- Indicate parking availability.
- Integrate digital logic ICs with Arduino-based control.

## ✨ Features

- 🚘 Automatic vehicle entry and exit detection.
- 🔢 Digital vehicle counting using 74HC191.
- 🔴 Numerical display using 7447 decoder and 7-segment display.
- 🚧 Automatic gate control using a servo motor.
- 📟 Real-time parking information on an LCD.
- 🔔 Buzzer alert functionality.
- 🅿️ Maximum parking capacity of 8 vehicles.
- 🔌 Integration of Arduino and digital logic ICs.

## 🔄 Project Evolution

This project was developed in two stages:

### Version 1: Arduino-Based Prototype

The initial version was developed using Arduino Uno and basic electronic components.

- IR sensors detected vehicle movement.
- Arduino handled the vehicle counting logic.
- Servo motor controlled the parking gate.
- LCD displayed parking information.

### Version 2: Upgraded Digital Logic Integration

The existing prototype was upgraded by integrating additional digital logic ICs.

- **74HC191:** Used for up/down vehicle counting.
- **7447:** Used as a BCD-to-7-segment decoder/driver.
- **7-Segment Display:** Displays the numerical vehicle count.

This upgrade demonstrates the practical application of digital electronics in an embedded automation project.

## 🧰 Components Used

| Component | Purpose |
|---|---|
| Arduino Uno | Main system controller |
| IR Sensors (2) | Vehicle entry and exit detection |
| 74HC191 IC | Up/Down counter |
| 7447 IC | BCD-to-7-segment decoder/driver |
| 7-Segment Display | Numerical vehicle count |
| 16×2 I2C LCD | Parking status display |
| SG90 Servo Motor | Automatic gate control |
| Buzzer | Alert indication |
| Breadboard | Circuit connections |
| Jumper Wires | Electrical connections |
| Power Supply | Circuit power |

## ⚙️ Working Principle

1. The entry IR sensor detects an incoming vehicle.
2. The system checks parking availability.
3. If parking is available, the servo motor operates the gate.
4. The vehicle count increases when an entry is registered.
5. The exit IR sensor detects an outgoing vehicle.
6. The vehicle count decreases when an exit is registered.
7. The 74HC191 IC performs the up/down counting operation.
8. The 7447 decoder converts the BCD input into signals for the 7-segment display.
9. The LCD displays the current parking status.
10. When the parking capacity reaches 8 vehicles, the system indicates that parking is full.

## 🔌 Digital Logic IC Integration

### 1. 74HC191 – Up/Down Counter

The 74HC191 is a synchronous 4-bit binary up/down counter.

**Role in this project:**
- Maintains the vehicle count.
- Supports increment and decrement operations.
- Provides binary outputs representing the current count.

### 2. 7447 – BCD-to-7-Segment Decoder

The 7447 is a BCD-to-7-segment decoder/driver.

**Role in this project:**
- Receives BCD input.
- Converts the input into corresponding display signals.
- Drives the 7-segment display to show the vehicle count.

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

## 💻 Software and Tools

- Arduino IDE
- Embedded C / Arduino Programming
- Digital Electronics
- Arduino Uno
- 74HC191 and 7447 ICs

## 🧠 Key Learning Outcomes

Through this project, I gained practical experience in:

- Arduino programming and hardware interfacing.
- IR sensor-based vehicle detection.
- Servo motor control.
- Digital up/down counters.
- BCD-to-7-segment decoding.
- Interfacing digital logic ICs with a microcontroller.
- Combining digital electronics with embedded systems.
- Developing and upgrading an existing hardware prototype.

## 🚀 Future Improvements

- Add wireless monitoring through IoT.
- Develop a mobile application for parking information.
- Add multiple parking levels.
- Implement a more advanced vehicle identification system.
- Improve the system's real-time monitoring capabilities.

## 📸 Project Demonstration

Project photographs and demonstration videos will be added here.

<!-- Add your project images below -->

<!-- ![Project Setup](images/project-setup.jpg) -->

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
