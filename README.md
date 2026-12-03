# Laser Security Alarm System Using Arduino UNO

A low-cost laser-based intrusion detection system developed using an Arduino UNO, laser diode, LDR sensor module, and buzzer. The system continuously monitors a laser beam and activates an audible alarm when the beam is interrupted.

**Mini Project (BEC586)**  
**Department:** Electronics and Communication Engineering  
****Institution:** Rajiv Gandhi Institute of Technology (RGIT), Bengaluru  
**Academic Year:** 2025–2026

## Project Overview

The laser diode is aligned so that its beam continuously falls on the LDR module. When a person or object crosses the beam, the light reaching the LDR decreases. The Arduino detects the change in the sensor output and activates the buzzer to indicate a possible intrusion.

## Working Principle

1. The laser diode emits a continuous beam directed toward the LDR module.
2. When the beam falls on the LDR, the system remains in its normal monitoring state and the buzzer stays OFF.
3. When an object interrupts the beam, the light intensity at the LDR decreases.
4. The LDR module changes its digital output, which is read by the Arduino UNO.
5. The Arduino activates the buzzer to alert the user.
6. When the laser beam is restored, the buzzer turns OFF and monitoring continues.

## Block Diagram

![Block diagram](block-diagram.png)

## Working Model

![Working model](model.jpg)

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino UNO | Reads the LDR module output and controls the buzzer |
| Laser diode module (650 nm) | Produces the beam used as the detection line |
| LDR sensor module | Detects changes in light intensity |
| Buzzer | Produces an audible alarm when the beam is interrupted |
| 9V battery / suitable power source | Supplies power to the system |
| Connecting wires | Make the circuit connections |

## Circuit Connections

| Component pin | Arduino UNO connection |
|---|---|
| LDR module OUT | Digital pin D3 |
| LDR module VCC | 5V |
| LDR module GND | GND |
| Buzzer positive (+) | Digital pin D5 |
| Buzzer negative (−) | GND |
| Laser module positive (+) | VIN, as used in the project circuit |
| Laser module negative (−) | GND |

The Arduino UNO is powered using a 9V battery through its DC power jack. Check the voltage and polarity requirements of your particular laser module before connecting it.

## Results

The project was implemented and tested. When the laser beam continuously reaches the LDR, the buzzer remains OFF. When the beam is blocked, the Arduino detects the change and activates the buzzer. The alarm turns OFF when the beam is restored.

## Advantages

- Low-cost and simple design
- Easy to build and maintain
- Quick response to beam interruption
- Low power consumption
- Compact and portable
- Useful for learning sensor interfacing and Arduino programming

## Applications

- Home and office security
- Bank and ATM security
- Museums and art galleries
- Industrial and restricted-area monitoring
- Warehouses and storage areas
- School and college laboratories
- Parking and vehicle entry/exit monitoring

## Limitations

- Detection depends on proper alignment of the laser and LDR.
- Strong ambient light may affect sensor performance.
- The effective detection distance is limited by the laser module and surrounding conditions.
- Reflections, shadows, or changes in lighting may cause false triggering.

## Future Scope

- Add wireless or mobile notifications.
- Integrate a camera to capture images when an intrusion is detected.
- Add IoT connectivity for remote monitoring.
- Integrate an automatic door-locking mechanism.
- Improve detection range and sensitivity.

## Team

**Group mini project (4 members).**

- Adithya H. R.
- M. Ajay Raju
- Mohammed Momin Ahmed
- Shaik Umar Farooq

**My contribution:** Arduino programming and circuit connections.

**Project guide:** Prof. Matsa Satya Sreenivas, Department of ECE, RGIT.

## Repository Contents

```text
Laser-Security-Alarm-System/
├── README.md
├── laser_security_alarm.ino
├── block-diagram.png
└── model.jpg
```

## References

- Arduino official website: https://www.arduino.cc/
- Circuit Digest – Arduino Laser Security Alarm: https://circuitdigest.com/microcontroller-projects/arduino-laser-security-alarm
- Electronics Hub – Laser Security System Project: https://www.electronicshub.org/laser-security-system-project/
- Laser-report.pdf - [⬇️ Download Laser Security Alarm Project Report (PDF)](https://github.com/majayraju/Laser-Security-alarm-arduino/raw/refs/heads/main/laser%20report.pdf)
---
**Developed as an ECE mini project (BEC586) at Rajiv Gandhi Institute of Technology, Bengaluru.**
