Step 1:Create a build directory and run CMake:

mkdir build && cd build
cmake ../src
make


Step 2:The firmware file led.elf will be generated in the build/ directory.

⚡ Flash to STM32

Flash using OpenOCD with ST-LINK:

#!/bin/bash
openocd -f interface/stlink.cfg -f target/stm32f4x.cfg \
  -c "program $(pwd)/build/led.elf verify reset exit"
