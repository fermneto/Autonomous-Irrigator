# Autonomous Irrigator

A time-based automatic irrigation system built with Arduino and the DS3231 RTC module. The system activates a relay-controlled water pump at scheduled times during the day, requiring no manual intervention.

---

## How It Works

The system reads the current time from a DS3231 real-time clock module and triggers irrigation automatically at two fixed times:

- **07:00** — morning irrigation
- **15:00** — afternoon irrigation

Each irrigation cycle runs for **10 minutes**, after which the relay is deactivated and the system waits for the next scheduled time.

---

## Hardware Requirements

| Component | Description |
|-----------|-------------|
| Arduino | Any Arduino board (Uno, Nano, etc.) |
| DS3231 | Real-time clock (RTC) module |
| Relay module | To switch the water pump on/off |
| Water pump | DC pump compatible with the relay |
| Power supply | Adequate for pump and Arduino |

### Wiring

- Relay signal pin → Arduino digital pin **3**
- DS3231 → Arduino via **I2C** (SDA/SCL)

---

## Dependencies

- [RTClib](https://github.com/adafruit/RTClib) by Adafruit
- `Wire.h` (built into Arduino IDE)

Install RTClib via Arduino IDE: **Sketch → Include Library → Manage Libraries → search "RTClib"**

---

## Getting Started

1. Connect the hardware as described above
2. Install the required libraries
3. Open `irrigador.ino` in the Arduino IDE
4. Upload the sketch to your board
5. Open the Serial Monitor at **9600 baud** to check RTC status

---

## Customization

To change the irrigation schedule or duration, edit the following in `irrigador.ino`:

```cpp
// Irrigation times (hour, minute)
if (now.hour() == 7 && now.minute() < 1 ...)   // Morning cycle
if (now.hour() == 15 && now.minute() < 1 ...)  // Afternoon cycle

// Duration (in milliseconds — 600000 = 10 minutes)
delay(600000);
```

---

## Author

[Fernando Neto](https://github.com/fermneto)
