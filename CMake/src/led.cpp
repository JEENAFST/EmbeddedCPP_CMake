#include "led.hpp"

#define RCC_AHB1ENR   0x40023830
#define GPIOD_BASE    0x40020C00
#define GPIOD_MODER   (GPIOD_BASE + 0x00)
#define GPIOD_ODR     (GPIOD_BASE + 0x14)

Led::Led(uint32_t pin) //constructor
    : pinNumber(pin),
      pClkCtrlReg((uint32_t*)RCC_AHB1ENR),
      pPortModeReg((uint32_t*)GPIOD_MODER),
      pPortOutReg((uint32_t*)GPIOD_ODR)
{}

void Led::init() { //PD12 LED
    // Enable clock for GPIOD
    *pClkCtrlReg |= (1 << 3);

    // Clear existing mode bits and set pin as output
    *pPortModeReg &= ~(3 << (2 * pinNumber)); // clearing the bits
    *pPortModeReg |=  (1 << (2 * pinNumber)); //set pin in output mode
}

void Led::on() {
    *pPortOutReg |= (1 << pinNumber);
}

void Led::off() {
    *pPortOutReg &= ~(1 << pinNumber);
}

