#include "led.hpp" //includes Led Class

void delay(volatile uint32_t count) {
    while (count--) {
        __asm__("nop");
    }
}

int main() {
    Led led12(12); // creating object -PD12
    led12.init();
    Led led13(13); // creating object -PD13
    led13.init();
    Led led14(14); // creating object -PD13
    led14.init();
    while (1) {
        led12.on();
        led13.on();
        led14.on();
        delay(300000);
        led12.off();
        led13.off();
        led14.off();
        delay(300000);
    }

    return 0;
}

