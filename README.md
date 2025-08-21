Step 1:
git clone https://github.com/JEENAFST/EmbeddedCPP_CMake.git
That will create a folder named EmbeddedCPP_CMake in your current directory.

👉 After cloning, you can go inside and build:
cd EmbeddedCPP_CMake/CMake

Step 2:Create a build directory and run CMake:

mkdir build && cd build
cmake ../src
make


Step 3:The firmware file led.elf will be generated in the build/ directory.

⚡ Flash to STM32
Check lsusb
Flash using OpenOCD with ST-LINK:

#!/bin/bash
openocd -f interface/stlink.cfg -f target/stm32f4x.cfg \
  -c "program $(pwd)/build/led.elf verify reset exit"
