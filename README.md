# Smart-Solar-Tracking-System
An Arduino-based Smart Solar Tracking System that automatically adjusts the solar panel's position according to sunlight intensity using LDR sensors and a servo motor to improve solar energy capture.




☀️ Smart Solar Tracking System

📌 Project Overview

The **Smart Solar Tracking System** is an Arduino-based project designed to automatically adjust the position of a solar panel according to the direction of sunlight.

Unlike traditional fixed solar panels, this system uses Light Dependent Resistors (LDRs) to detect differences in light intensity. An Arduino Uno processes the sensor readings and controls a servo motor to adjust the panel's position towards the stronger light source.

The main objective is to improve sunlight exposure and make solar energy collection more efficient.

## 🎯 Objectives

- Automatically detect the direction of sunlight.
- Adjust the solar panel's position using a servo motor.
- Reduce the limitations of fixed-position solar panels.
- Demonstrate an automated and cost-effective solar tracking solution.

## 🛠️ Components Used

- Arduino Uno
- 2 × LDR Sensors
- 1 × Servo Motor (SG90)
- Breadboard
- Jumper Wires
- Solar Panel (prototype representation)
- Power Supply

## ⚙️ Working Principle

1. Two LDR sensors detect the intensity of sunlight from different directions.
2. Arduino reads the values from both sensors.
3. It compares the two light intensity readings.
4. If there is a significant difference, Arduino sends a signal to the servo motor.
5. The servo motor adjusts the solar panel's position towards the brighter light source.
6. This process repeats automatically as the light direction changes.

## 🔌 Technologies Used

- **Programming Language:** C/C++ (Arduino)
- **Microcontroller:** Arduino Uno
- **Sensors:** LDR
- **Actuator:** Servo Motor
- **Development Environment:** Arduino IDE

## 🌟 Key Features

- Automatic sunlight detection.
- Real-time light intensity comparison.
- Automatic panel positioning.
- Simple and low-cost prototype.
- Arduino-based automation.

## 🚀 Applications

- Solar energy harvesting systems.
- Smart renewable energy projects.
- Educational IoT and embedded systems projects.
- Automated solar panel installations.

## 🔮 Future Improvements

- Implement dual-axis solar tracking.
- Integrate an IoT-based monitoring system.
- Display real-time sensor readings.
- Add automatic energy generation monitoring.
- Improve tracking accuracy and efficiency.

## 👨‍💻 Project Team

- Avishek Patel
- Monisha Selvaraj
- Praveena K
- Abhishek Kumar Singh
- Midhuna V

## 🎓 Institution

KPR Institute of Engineering and Technology  
Coimbatore, Tamil Nadu, India

## 📄 License

This project is created for educational and academic purposes.
