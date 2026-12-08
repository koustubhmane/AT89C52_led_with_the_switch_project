# LED Control Using Switch – 8051 Microcontroller

## 📌 Project Overview
This project demonstrates how to control an LED using a push-button switch with the **8051 microcontroller (AT89C51/AT89C52)**.

When the switch is pressed, the LED turns ON. When the switch is released, the LED turns OFF.

The program is written in Embedded C using Keil µVision IDE.

## 🛠️ Components Required
- AT89C52 Microcontroller
- LED
- Push Button Switch
- 220Ω Resistor (LED current limiting)
- Connecting Wires
- Power Supply (5V)

## 🔌 Pin Configuration

| Component | 8051 Pin |
|---|---|
| LED | P1.7 |
| Push Button Switch | P1.1 |

## ⚙️ Working Principle

1. The microcontroller continuously monitors the push-button switch connected to P1.1.
2. When the switch is pressed, P1.1 becomes LOW.
3. The microcontroller detects the LOW signal and turns ON the LED connected to P1.7.
4. When the switch is released, P1.1 becomes HIGH.
5. The LED turns OFF.

## 💻 Software Requirements
- Keil µVision IDE
- Embedded C
- 8051 Microcontroller (AT89C52)

## 📂 Project Structure

```text
LED-Switch-Control/
│
├── ledswitch.c
└── README.md
```

## 🚀 Applications
- Basic Embedded Systems Learning
- Digital Input and Output Interfacing
- Push Button Interfacing
- LED Control Applications
- Understanding 8051 GPIO Ports

## 🎯 Learning Outcomes
- Understanding 8051 microcontroller programming.
- Learning GPIO pin configuration.
- Interfacing LEDs and push-button switches.
- Understanding active-LOW input logic.
- Implementing conditional statements in Embedded C.

## 👨‍💻 Author
**Koustubh Mane**

Electronics and Telecommunication Engineering  
Embedded Systems | Embedded C | 8051 Microcontroller

---

⭐ If you find this project useful, feel free to explore and star the repository!
