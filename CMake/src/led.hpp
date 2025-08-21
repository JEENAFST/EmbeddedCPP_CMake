#ifndef LED_HPP
#define LED_HPP

#include <stdint.h>

class Led {
public:
    Led(uint32_t pin);
    void init();
    void on();
    void off();

private:
    uint32_t pinNumber;
    volatile uint32_t* pClkCtrlReg;
    volatile uint32_t* pPortModeReg;
    volatile uint32_t* pPortOutReg;
};

#endif

