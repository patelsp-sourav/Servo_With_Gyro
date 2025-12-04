# 🌀 MPU6050 Servo Control  
Control a servo motor using tilt data from an MPU6050 accelerometer/gyroscope.

This Arduino project reads accelerometer values from the MPU6050 and maps the X-axis tilt to a servo angle between 0° and 180°. As the sensor tilts left or right, the servo moves smoothly to the corresponding position.

---

## 🚀 Features
- Reads real-time accelerometer data via I²C  
- Maps tilt (AccX) to servo angle  
- Optional smoothing (low-pass filter)  
- Auto-calibration at startup  
- Serial monitoring for debugging  

---

## 📦 Hardware Required
- Arduino Uno / Nano / Mega  
- MPU6050 module  
- Servo motor (SG90 / MG996R / etc.)  
- External 5–6V power supply for servo (recommended)  
- Jumper wires  

---

## 🔌 Wiring Diagram

### MPU6050 → Arduino
| MPU6050 Pin | Arduino Pin |
|-------------|-------------|
| VCC         | 5V          |
| GND         | GND         |
| SCL         | A5 (SCL)    |
| SDA         | A4 (SDA)    |

### Servo → Arduino
| Servo Pin | Arduino Pin |
|-----------|-------------|
| Signal    | D9          |
| VCC       | External 5–6V |
| GND       | Shared ground with Arduino |

⚠️ **Important:** The servo must share ground with the Arduino.

---

## 🧠 How It Works
1. The MPU6050 outputs raw accelerometer readings.  
2. Arduino reads the X-axis value (AccX).  
3. The value is mapped to 0–180 degrees.  
4. The servo rotates proportionally as the sensor tilts.  
5. A low-pass filter smooths jitter.  
6. Auto-calibration removes bias at startup.  

---
