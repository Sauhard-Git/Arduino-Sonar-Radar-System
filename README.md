<div align="center">

# 📡 Arduino Sonar Radar System

### *Arduino-Based Sonar Radar System using HC-SR04 Ultrasonic Sensor & Servo Motor*

![Arduino](https://img.shields.io/badge/Arduino-UNO-00979D?style=for-the-badge&logo=arduino)
![Sonar](https://img.shields.io/badge/Project-Sonar%20Radar-blue?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=for-the-badge)
![Embedded](https://img.shields.io/badge/Embedded-Systems-orange?style=for-the-badge)

</div>

---

# 📖 Overview

The **Arduino Sonar Radar System** is an embedded systems project that continuously scans the surrounding environment using an **HC-SR04 Ultrasonic Sensor** mounted on an **SG90 Servo Motor**.

The ultrasonic sensor rotates between **0° and 180°**, measuring the distance of nearby objects in real time. Based on the measured distance, the system displays the current status on a **16×2 I2C LCD Display**, activates LEDs for visual indication, and triggers a buzzer whenever an object enters the predefined detection range.

This project demonstrates the practical implementation of **Ultrasonic Distance Measurement**, **Servo Automation**, **Real-Time Monitoring**, and **Embedded Systems Programming**.

---

# ✨ Features

- 📡 180° Sonar Scanning
- 📏 Real-Time Distance Measurement
- 🔄 Automatic Servo Rotation
- 📟 Live LCD Status Display
- 🚨 Object Detection Alert
- 🔴 Red LED Warning Indicator
- 🔵 Blue LED Safe Indicator
- 🔊 Buzzer Alarm
- ⚡ Continuous Area Monitoring
- 🛠️ Beginner-Friendly Arduino Project

---

# 🛠 Components Used

| Component | Quantity |
|-----------|:--------:|
| Arduino UNO | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| SG90 Servo Motor | 1 |
| 16×2 LCD Display (I2C) | 1 |
| Buzzer | 1 |
| Red LED | 1 |
| Blue LED | 1 |
| Breadboard | 1 |
| Jumper Wires | As Required |
| USB Cable | 1 |

---

# 🔌 Circuit Connections

## HC-SR04 Ultrasonic Sensor

| Pin | Arduino |
|------|----------|
| VCC | 5V |
| GND | GND |
| Trig | D9 |
| Echo | D10 |

---

## Servo Motor

| Pin | Arduino |
|------|----------|
| Signal | D6 |
| VCC | 5V |
| GND | GND |

---

## LCD Display (I2C)

| LCD Pin | Arduino |
|----------|----------|
| SDA | A4 |
| SCL | A5 |
| VCC | 5V |
| GND | GND |

---

## LEDs & Buzzer

| Component | Arduino |
|-----------|----------|
| Red LED | D3 |
| Blue LED | D4 |
| Buzzer | D5 |

---

# ⚙️ Working Principle

```text
          System Starts
                │
                ▼
      Servo Rotates Sensor
                │
                ▼
 Ultrasonic Sensor Measures Distance
                │
                ▼
       Object Detected?
        ┌──────────────┐
        │              │
      No              Yes
        │              │
        ▼              ▼
 Blue LED ON      Red LED ON
 LCD: Area Safe   LCD: Object Detected
 Buzzer OFF       Buzzer ON
```

---

# 💻 Software Used

- Arduino IDE

---

# 📚 Libraries Used

```cpp
#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
```

---

# 💡 Sample Code

```cpp
#include <Servo.h>

Servo radarServo;

void setup() {
  radarServo.attach(6);
}

void loop() {

  // Scan Left to Right
  for(int angle = 0; angle <= 180; angle++){
    radarServo.write(angle);
    delay(15);
  }

  // Scan Right to Left
  for(int angle = 180; angle >= 0; angle--){
    radarServo.write(angle);
    delay(15);
  }

}
```

---

# 🚀 Future Improvements

- 📊 Radar Visualization using Processing IDE
- 🌐 ESP8266 / ESP32 Wi-Fi Integration
- 📱 Mobile App Monitoring
- ☁️ Cloud Data Logging
- 📷 ESP32-CAM Integration
- 🔔 Telegram Notifications
- 📡 360° Continuous Scanning
- 📈 Detection History
- 🎯 OLED Display Upgrade

---

# 🎓 Learning Outcomes

- Arduino Programming
- Ultrasonic Sensor Interfacing
- Servo Motor Control
- Distance Measurement
- LCD Display Interfacing
- Embedded Systems
- Hardware Prototyping
- Real-Time Monitoring
- Automation Concepts

---

# 📸 Project Preview

### 📷 Hardware Setup

<p align="center">
<img src="Images/setup.jpg" width="850">
</p>

---

### 📷 Sonar Scanning

<p align="center">
<img src="Images/scanning.jpg" width="850">
</p>

---

### 📷 Object Detection

<p align="center">
<img src="Images/object_detected.jpg" width="850">
</p>

---

### 📷 LCD Display

<p align="center">
<img src="Images/lcd_display.jpg" width="850">
</p>

---

### 🎥 Demo Video

<p align="center">

https://github.com/user-attachments/assets/YOUR_VIDEO_LINK

</p>

---

# 🤝 Contributing

Contributions are welcome!

⭐ Star this repository

🍴 Fork the repository

🔧 Create a new branch

🚀 Submit a Pull Request

---

# 👨‍💻 Author

## Sauhard Agnihotri

**Electronics & Communication Engineering Student**

### Interests

- 🤖 Embedded Systems
- 🌐 Internet of Things (IoT)
- 📡 Sonar & Radar Systems
- ⚙️ Arduino Development
- 🤖 Robotics
- ⚡ Automation
- 💡 Electronics

---

# ⭐ Show Your Support

If you found this project useful,

⭐ Star this repository

🍴 Fork it

📢 Share it with others

---

<div align="center">

## ❤️ Thanks for Visiting!

### ⭐ If you like this project, don't forget to Star the Repository ⭐

Made with ❤️ by **Sauhard Agnihotri**

</div>
