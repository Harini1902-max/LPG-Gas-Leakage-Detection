# LPG-Gas-Leakage-DetectionLPG Gas Leakage Detection System

1. Abstract

The LPG Gas Leakage Detection System is an IoT-based safety project designed to detect LPG gas leakage and provide alerts. It uses an ESP32 microcontroller and an MQ-6 gas sensor to monitor gas levels.

2. Problem Statement

LPG gas leakage in kitchens can cause fire accidents. Early detection and alert systems are needed to improve safety.

3. Objectives

- To detect LPG gas leakage.
- To provide an alert when gas is detected.
- To display gas status using an OLED display.
- To monitor gas levels using an ESP32.

4. Components Used

- ESP32 Development Board
- MQ-6 Gas Sensor
- OLED Display
- Red LED
- Green LED
- Buzzer
- Resistors
- Breadboard and Jumper Wires

5. Block Diagram

"LPG Block Diagram" LPG Block Diagram.jpeg

6. Working Principle

The MQ-6 sensor detects LPG gas and sends the readings to the ESP32. The ESP32 processes the data and activates the alert system when the gas level crosses the set threshold. The OLED display shows the gas status.

7. Prototype Image

"Prototype" Prototype Photo.jpeg

8. Source Code

The Arduino source code is available in "sketch_dec5a.ino".

9. Demonstration Video

"View Demonstration Video"   Demo Video.mp4

10. Project Report

The complete project report is available in "LPG Gas Detector Report.docx".

11. Conclusion

This project demonstrates an IoT-based approach to LPG gas leakage detection and alerting.
