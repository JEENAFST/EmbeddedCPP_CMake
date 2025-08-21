.syntax unified
.cpu cortex-m4
.thumb

.global _start
.global Reset_Handler
.global main

.section .isr_vector, "a", %progbits
.type _start, %function

_start:
    .word  _estack                 /* Initial Stack Pointer */
    .word  Reset_Handler          /* Reset Handler */
    .word  Default_Handler        /* NMI Handler */
    .word  Default_Handler        /* Hard Fault Handler */
    .word  Default_Handler        /* MemManage */
    .word  Default_Handler        /* BusFault */
    .word  Default_Handler        /* UsageFault */
    .word  0                      /* Reserved */
    .word  0                      /* Reserved */
    .word  0                      /* Reserved */
    .word  0                      /* Reserved */
    .word  Default_Handler        /* SVCall */
    .word  Default_Handler        /* Debug Monitor */
    .word  0                      /* Reserved */
    .word  Default_Handler        /* PendSV */
    .word  Default_Handler        /* SysTick */

/* You can add IRQ handlers here if needed */

.section .text.Reset_Handler
.type Reset_Handler, %function

Reset_Handler:
    /* Copy .data section from flash to RAM */
    ldr r0, =_sdata
    ldr r1, =_edata
    ldr r2, =_sidata

1:
    cmp r0, r1
    ittt lt
    ldrlt r3, [r2], #4
    strlt r3, [r0], #4
    blt 1b

    /* Zero fill the .bss section */
    ldr r0, =_sbss
    ldr r1, =_ebss
    movs r2, #0

2:
    cmp r0, r1
    itt lt
    strlt r2, [r0], #4
    blt 2b

    /* Call main() */
    bl main

    /* Infinite loop if main returns */
    b .

/* Default Handler */
.type Default_Handler, %function
Default_Handler:
    b .

/* Stack top (defined in linker script) */
.section .stack
    .word 0x20001000 /* example stack top address (modify as per your MCU RAM size) */

