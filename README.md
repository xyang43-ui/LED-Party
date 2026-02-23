# Arduino Nano ESP32 - 6 LED Rhythmic Display

A dynamic rhythmic light display project using an **Arduino Nano ESP32** and 6 LEDs. This project features multiple pre-programmed rhythmic patterns optimized for stability and visual impact.

---

## 📽️ Visual Documentation

### Project Demo Video
[![Watch the Demo on YouTube](https://img.youtube.com/vi/gKUWHQYAOi0/0.jpg)](https://youtu.be/gKUWHQYAOi0)
*Click the image above to watch the full rhythmic light demo on YouTube.*

### Photo Gallery
| ![Photo 1](./photo1.jpg) | ![Photo 2](./photo2.jpg) | ![Photo 3](./photo3.jpg) |
| :---: | :---: | :---: |
| *Hardware Setup* | *Wiring Detail* | *Final Build* |

---

## 🛠️ Hardware Setup

### Components
- **Microcontroller:** Arduino Nano ESP32
- **LEDs:** 6x (Various colors)
- **Resistors:** 6x 220Ω - 330Ω (Essential for stability)
- **Connections:** Breadboard & Jumper wires

### Pin Configuration
The LEDs are connected to the following pins:
- **LED 1:** D3
- **LED 2:** D4
- **LED 3:** D5
- **LED 4:** D6
- **LED 5:** A2
- **LED 6:** A3

---

## ⚡ Features
- **4 Distinct Modes:** Automatically cycles through Running Light, Heartbeat, Random Flicker, and Scanner.
- **Optimized for ESP32:** Uses stable Digital I/O to avoid PWM/Timer conflicts.
- **Power Efficient:** Designed to balance current load across the Nano ESP32 pins.

---

## 🚀 How to Use

1. **Hardware:** Connect the LEDs to the pins listed above with resistors in series.
2. **IDE Configuration:** 
   - Open `sketch.ino` in **Arduino IDE**.
   - Select Board: `Arduino Nano ESP32`.
   - **Crucial:** Go to `Tools -> Pin Numbering` and select **"By Arduino pin labels"**.
3. **Upload:** Flash the code and enjoy the show!

---
*Created by Gemini CLI*
