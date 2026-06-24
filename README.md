# Understanding Pulse Oximeter Working Principles Through Wokwi Simulation

![Platform](https://img.shields.io/badge/Platform-Wokwi-blue)
![Board](https://img.shields.io/badge/Board-ESP32-green)
![Language](https://img.shields.io/badge/Language-Arduino-orange)

---

## Project Description

This project is a **simulation of the Pulse Oximeter working concept using ESP32 on the Wokwi platform**.

A real pulse oximeter is used to estimate **blood oxygen saturation (SpO₂)** and **heart rate** by utilizing the **interaction of light with blood**.

In this simulation, the light-reading process is simplified using an **LDR sensor** to help understand the basic concept:

```plaintext
Sensor Input → ADC → Processing → Display → Alarm
```

> ⚠️ Note: This project is **not a medical device** and does not produce actual biological SpO₂ values.

---

# Pulse Oximeter Theory

A pulse oximeter works using:

* 🔴 Red LED (**660 nm**)
* 🔴 Near Infrared / NIR (**940 nm**)
* 📷 Photodiode

Simple scheme:

```plaintext
LED → FINGER → SENSOR → RESULT
```

Light passing through the finger experiences:

* Transmission
* Absorption
* Reflection

The sensor reads these light variations to estimate oxygen levels.

---

## Light Absorption Principle in Blood

There are two hemoglobin conditions:

* **HbO₂** → oxygenated hemoglobin
* **Hb** → deoxygenated hemoglobin

| Blood Condition | Red Light (660 nm) | Infrared Light (940 nm) |
| --------------- | ------------------ | ----------------------- |
| High Oxygen     | Less absorbed      | More transmitted        |
| Low Oxygen      | More absorbed      | Less transmitted        |

The sensor estimates oxygen composition based on the received light.

---

## Relation to Heart Rate

Pulse oximeters do not measure static light.

When the heart beats:

```plaintext
Blood volume changes
↓
Light intensity changes
↓
Sensor detects variation
↓
Periodic signal is formed
```

Illustration:

```plaintext
 /\      /\      /\
/  \____/  \____/  \__
```

From this signal, the following values are obtained:

✅ Heart Rate (BPM)
✅ Estimated SpO₂

---

# Concept Implementation in This Simulation

This simulation uses:

* ESP32
* LDR
* OLED SSD1306
* Active Buzzer

System workflow:

```plaintext
Light Intensity
↓
LDR reads analog signal
↓
ESP32 performs ADC
↓
Value converted into percentage
↓
OLED displays result
↓
Buzzer acts as alarm
```

ADC conversion:

```cpp
int spo2 = map(lightValue, 0, 4095, 0, 100);
```

ESP32 ADC range:

```plaintext
0     → very dark
4095  → very bright
```

---

# Features

* Analog sensor reading simulation
* Analog to Digital Converter (ADC) conversion
* OLED output display
* Alarm using buzzer
* Real-time monitoring

---

# Hardware

| Components       |
| ---------------- |
| ESP32 Dev Module |
| LDR              |
| OLED SSD1306     |
| Active Buzzer    |

---

# Software

| Software    |
| ----------- |
| Wokwi       |
| Arduino IDE |

Libraries:

```cpp
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
```

---

# Folder Structure

```plaintext
project/
│
├── src/
│   └── sketch.ino
│
├── images/
│   ├── wiring.png
│   ├── simulation.png
│   └── output.png
│
├── README.md
│
└── libraries.txt
```

---

# Wiring

## LDR → ESP32

| LDR | ESP32  |
| --- | ------ |
| VCC | 3.3V   |
| GND | GND    |
| AO  | GPIO34 |

---

## Buzzer → ESP32

| Buzzer | ESP32  |
| ------ | ------ |
| +      | GPIO15 |
| -      | GND    |

---

## OLED → ESP32

| OLED | ESP32  |
| ---- | ------ |
| VCC  | 3.3V   |
| GND  | GND    |
| SDA  | GPIO21 |
| SCL  | GPIO22 |

---

# Running the Program

1. Open **Wokwi**
2. Create a new **ESP32 project**
3. Add all required components
4. Connect according to the wiring diagram
5. Copy the code into `sketch.ino`
6. Click **Start Simulation**

---

# Example Output

## OLED

```plaintext
Pulse Oximeter
75%
Status: Normal
```

## Serial Monitor

```plaintext
ets Jul 29 2019 12:21:46

rst:0x1 (POWERON_RESET)

1979
1979
3116
3116
```

Interpretation:

* `POWERON_RESET` → ESP32 has just powered on
* `1979` → ADC detects medium light intensity
* `3116` → ADC detects higher light intensity

---

# Documentation

## Circuit

```md
![Circuit](images/ElectronicsCircuit.png)
```

![Circuit](images/ElectronicsCircuit.png)

---

## Running Simulation

```md
![Simulation](images/Simulation.png)
```

![Simulation](images/Simulation.png)
![Simulation](images/Simulation2.png)

---

## OLED Output

```md
![Output](images/output.png)
```

![Output](images/Output.png)
![Output](images/Output2.png)

---

# Author

**Hanna Ruhil Paseha**
[hannaruhilpaseha@gmail.com](mailto:hannaruhilpaseha@gmail.com)
