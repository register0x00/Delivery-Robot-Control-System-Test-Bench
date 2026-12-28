# Delivery Robot Control System (Prototype / Test Bench)

A **C++** firmware prototype for an **Arduino Uno** simulating a delivery robot control system. The robot uses a push-button to switch operational modes and receives target route numbers via the **Serial Monitor**.

> **Hardware Note:** In this test bench setup, status LEDs are used instead of physical motors to visualize drive outputs (after an accidental missing common `GND` connection between the L298N driver and the Arduino damaged the previous MCU).

## ⚙️ Operational Modes
1. **Mode 1 (Return to Base):** The robot navigates back to the home charging/loading station.
2. **Mode 2 (Route Delivery):** Executes delivery based on the specific route number entered by the operator in the Serial Monitor.

## 🛠️ Hardware Components (Full Setup)
To replicate the full physical setup with motors, you will need:
* **Microcontroller:** Arduino Uno
* **Motor Driver:** L298N H-Bridge module
* **Actuator:** 1x DC Motor (or LEDs for safe logic bench-testing)
* **Input:** 1x Push-button (mode selector)
* **Interface:** PC running the Arduino **Serial Monitor** (for inputting route numbers)

## ⚠️ Wiring Warning
If using the L298N driver with an external power supply, **ensure a common `GND` connection** between the Arduino and the motor driver before powering up to prevent microcontroller damage.

## 🔌 Pinout
* **Motor / Status LEDs (`IN1`, `IN2`):** Pins `2` and `3`
* **Mode Button:** Pin `7` (configured with `INPUT_PULLUP`)

<img width="463" height="581" alt="2026-12-28_18-04-08" src="https://github.com/user-attachments/assets/52261f39-044d-4b20-9623-9eec31112219" />

## 🚀 How to Run
1. Wire the button and LEDs (or L298N driver) to the corresponding pins defined in the `.ino` sketch.
2. Upload the firmware to the **Arduino Uno**.
3. Open the **Serial Monitor** on your PC, enter the desired route number, and use the push-button to toggle between delivery and return-to-base modes.

#  If something goes wrong, please feel free to reach out in Discussions.
