#include <stdint.h>
#include "tm4c123gh6pm.h"

void GPIO_Init(void)
{
    // Enable Port F clock
    SYSCTL_RCGCGPIO_R |= 0x20;

    // Wait until Port F is ready
    while (!(SYSCTL_PRGPIO_R & 0x20));

    // Configure PF1 as output
    GPIO_PORTF_DIR_R |= 0x02;
    GPIO_PORTF_DEN_R |= 0x02;
}

void SysTick_Init(void)
{
    // Disable SysTick
    NVIC_ST_CTRL_R = 0;

    // Reload value for 1 ms at 16 MHz
    NVIC_ST_RELOAD_R = 16000 - 1;

    // Clear current counter
    NVIC_ST_CURRENT_R = 0;

    // Enable SysTick with system clock
    NVIC_ST_CTRL_R = 0x05;
}

void Delay_ms(uint32_t ms)
{
    uint32_t i;

    for (i = 0; i < ms; i++)
    {
        NVIC_ST_CURRENT_R = 0;

        // Wait until COUNTFLAG becomes 1
        while (!(NVIC_ST_CTRL_R & 0x10000));
    }
}

int main(void)
{
    GPIO_Init();
    SysTick_Init();

    while (1)
    {
        GPIO_PORTF_DATA_R |= 0x02;   // LED ON
        Delay_ms(1000);

        GPIO_PORTF_DATA_R &= ~0x02;  // LED OFF
        Delay_ms(1000);
    }
}