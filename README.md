# SleepySense

## Overview
Demonstrate and implement low-power strategies for ESP32 by using different sleep modes, optimizing peripheral behaviour and handling timed and event-based wakeups. 

## Schematic
![alt text](image.png)

## Installation

1. ### Clone the repo
```bash
git clone https://github.com/Learner062022/SleepySense.git
```

2. ### Navigate to the folder
```bash
cd <location>
```

3. ### Flash the ESP32
```bash
pio run --target upload
pio device monitor
```

## Platform
- PlatformIO

## Usage
1. Power the microcontroller via USB or VIN.
2. Observe LED status.
3. Toggle the switch to trigger a wake from sleep.
4. Optionally, open a serial monitor to see debug messages including wake cause.

## Features
- LED indicator: **Green** when the door is closed, **Red** when open.
- Wakes from deep sleep on switch changes or timeout events.
- Detects and reports the wake cause.
- Demonstrates low-power strategies for ESP32, including deep sleep and peripheral optimization.
- After handling events, the ESP32 automatically returns to low-power sleep.

## License
MIT license - [LICENSE](LICENSE) 