
# EV Overcharge and Overheat Protection

## 1. Project Overview

An IoT-based smart safety monitoring system designed
to help prevent electric vehicle battery overcharging
and overheating.

The system monitors temperature and simulated
charging levels using Arduino and C programming.

When an unsafe condition is detected, it activates
a warning system and indicates a simulated charging
cut-off.

## 2. Objectives

- Monitor temperature continuously.
- Monitor charging conditions.
- Detect overheating.
- Detect excessive charging levels.
- Generate alerts during unsafe conditions.
- Demonstrate an automatic charging cut-off concept.

## 3. Technologies Used

- Arduino Uno
- C/C++ Programming
- LM35 Temperature Sensor
- Potentiometer
- LED Indicators
- Buzzer
- Arduino IDE

## 4. Hardware Components

1. Arduino Uno
2. LM35 Temperature Sensor
3. 10K Potentiometer
4. Red LED
5. Green LED
6. Buzzer
7. Breadboard
8. Jumper Wires

## 5. Working Principle

The LM35 sensor measures temperature.
A potentiometer simulates the charging level.

Arduino continuously reads both inputs.

If the temperature reaches the configured limit
or the simulated charging level exceeds its limit,
the system activates the red LED and buzzer.

Otherwise, the green LED indicates normal status.

## 6. Project Features

- Real-time temperature monitoring.
- Simulated charging-level monitoring.
- Overheat detection.
- Overcharge-condition detection.
- Audio and visual warnings.
- Serial Monitor output.

## 7. Output

The system displays temperature, charging level,
normal status and warning messages through
the Arduino Serial Monitor.

## 8. Future Enhancements

- Wireless mobile notifications.
- IoT cloud monitoring dashboard.
- Improved battery monitoring.
- Professionally engineered charging protection.
- Historical data monitoring.

## 9. Safety Note

This repository contains an educational
low-voltage demonstration only.

It is not a certified EV battery protection system
and must not be connected to an actual EV battery
or charging infrastructure.

## 10. Author

Krithikka
