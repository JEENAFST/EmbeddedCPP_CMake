cmake_minimum_required(VERSION 3.15)
project(led C CXX ASM)

set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR arm)

# Compiler
set(CMAKE_C_COMPILER arm-none-eabi-gcc)
set(CMAKE_CXX_COMPILER arm-none-eabi-g++)
set(CMAKE_ASM_COMPILER arm-none-eabi-gcc)

# MCU flags (STM32F407, Cortex-M4F with FPU)
set(MCU_FLAGS "-mcpu=cortex-m4 -mthumb -mfpu=fpv4-sp-d16 -mfloat-abi=softfp")

set(CMAKE_C_FLAGS "${MCU_FLAGS} -O2 -ffreestanding -fno-exceptions -Wall -Wextra")
set(CMAKE_CXX_FLAGS "${MCU_FLAGS} -O2 -ffreestanding -fno-exceptions -fno-rtti -Wall -Wextra")
set(CMAKE_ASM_FLAGS "${MCU_FLAGS}")

# Linker script (adjust path to your STM32F407 .ld file)
set(LINKER_SCRIPT ${CMAKE_SOURCE_DIR}/stm32f407.ld)

set(CMAKE_EXE_LINKER_FLAGS
    "${MCU_FLAGS} -T${LINKER_SCRIPT} -nostartfiles -Wl,--gc-sections"
)

# Sources
set(SOURCES
    startup.s
    main.cpp
    led.cpp
)

add_executable(led.elf ${SOURCES})

