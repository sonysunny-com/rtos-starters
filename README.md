# RTOS Starters  
**FreeRTOS starter projects for STM32, ESP32 (ESP-IDF), and Arduino**  
by [sonysunny.com](https://sonysunny.com)

---

## 🧠 Overview
This repository provides ready-to-build **FreeRTOS starter examples** for common embedded platforms — STM32, ESP32, and Arduino.  
Each example demonstrates multitasking concepts using simple **dual-task LED blinking** to help you quickly get started with FreeRTOS development.

---

## ⚙️ Project Structure
```
rtos-starters/
├── stm32/              → STM32Cube + FreeRTOS examples (PlatformIO-based)
│   └── blinky_dual_task/
│       ├── src/main.c
│       └── platformio.ini
│
├── esp32-espidf/       → ESP-IDF based FreeRTOS example
│   ├── main/main.c
│   ├── main/CMakeLists.txt
│   └── CMakeLists.txt
│
└── arduino/            → Arduino FreeRTOS example
    └── freertos_blinky_dual_task/
        └── freertos_blinky_dual_task.ino
```

---

## 🚀 Quick Start Guide

### 🧩 1. STM32 (PlatformIO)
**Environment:** [PlatformIO](https://platformio.org/) + STM32Cube HAL + FreeRTOS

#### Setup & Build
```bash
# 1. Open the STM32 example
cd stm32/blinky_dual_task

# 2. Build with PlatformIO
pio run

# 3. Upload to your board
pio run --target upload

# 4. Monitor serial output
pio device monitor
```

> **Board Used:** STM32F407VET6 (modify `platformio.ini` for other STM32 targets)

---

### ⚡ 2. ESP32 (ESP-IDF)
**Environment:** [ESP-IDF](https://github.com/espressif/esp-idf) v5.x or later  
**Example:** Dual-task LED blinking using native FreeRTOS tasks

#### Setup Steps (macOS/Linux)

```bash
# 1. Load ESP-IDF environment
source "$HOME/esp/esp-idf/export.sh"

#  (if yours is under iCloud path, quote it)
#  source "/use-your-path/export.sh"

# 2. Navigate to the example
cd esp32-espidf

# 3. Select the chip target
idf.py set-target esp32

# 4. Build the firmware
idf.py build

# 5. Flash the board
idf.py flash

# 6. Open serial monitor
idf.py monitor
```

> **Tip:**  
> If you see CMake “stuck” after `-- Found Git`, ensure your `IDF_PATH` has **no spaces**, or quote it in `CMakeLists.txt`:  
> ```cmake
> include("$ENV{IDF_PATH}/tools/cmake/project.cmake")
> ```

---

### 🔌 3. Arduino (Arduino IDE or CLI)
**Environment:** [Arduino IDE](https://www.arduino.cc/en/software) or [Arduino CLI](https://arduino.github.io/arduino-cli/)

#### Using Arduino IDE
1. Install the **Arduino_FreeRTOS** library:  
   *Sketch → Include Library → Manage Libraries → Search “FreeRTOS” → Install `Arduino_FreeRTOS`*
2. Open:  
   `arduino/freertos_blinky_dual_task/freertos_blinky_dual_task.ino`
3. Select your board (e.g., Arduino Uno)
4. Upload the code

#### Using Arduino CLI
```bash
# 1. Navigate to example
cd arduino/freertos_blinky_dual_task

# 2. Compile for Arduino Uno
arduino-cli compile --fqbn arduino:avr:uno .

# 3. Upload
arduino-cli upload -p /dev/tty.usbmodem1101 --fqbn arduino:avr:uno .
```

---

## 🧱 Build Status
![STM32](https://github.com/sonysunny-com/rtos-starters/actions/workflows/ci-stm32-platformio.yml/badge.svg)
![ESP-IDF](https://github.com/sonysunny-com/rtos-starters/actions/workflows/ci-espidf.yml/badge.svg)
![Arduino](https://github.com/sonysunny-com/rtos-starters/actions/workflows/ci-arduino.yml/badge.svg)

---

## 🧰 Requirements
| Platform | Toolchain | Framework | Notes |
|-----------|------------|------------|--------|
| STM32 | PlatformIO | STM32Cube HAL + FreeRTOS | Generic STM32F4 template |
| ESP32 | ESP-IDF 5.x | Native FreeRTOS | Uses built-in IDF FreeRTOS |
| Arduino | Arduino CLI / IDE | Arduino_FreeRTOS | Works with most ATmega boards |

---

## 📘 Learn More
- [FreeRTOS Official Docs](https://www.freertos.org/)
- [ESP-IDF Programming Guide](https://docs.espressif.com/projects/esp-idf/en/latest/)
- [STM32Cube HAL](https://www.st.com/en/embedded-software/stm32cube-mcu-packages.html)
- [Arduino FreeRTOS Library](https://github.com/feilipu/Arduino_FreeRTOS_Library)

---

## 🧾 License
Released under the [MIT License](./LICENSE).

---

### 💡 Maintained by
**Sony Sunny**  
🌐 [sonysunny.com](https://sonysunny.com)  
📦 [github.com/sonysunny-com](https://github.com/sonysunny-com)
