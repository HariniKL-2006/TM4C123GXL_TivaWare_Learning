#include <stdint.h>
#include "tm4c123gh6pm.h"

void UART_Init(void)
{
    SYSCTL_RCGCUART_R |= 0x01;
    SYSCTL_RCGCGPIO_R |= 0x01;

    while (!(SYSCTL_PRGPIO_R & 0x01));
    while (!(SYSCTL_PRUART_R & 0x01));

    UART0_CTL_R = 0;

    UART0_IBRD_R = 104;
    UART0_FBRD_R = 11;

    UART0_LCRH_R = 0x60;
    UART0_CC_R = 0x00;

    GPIO_PORTA_AFSEL_R |= 0x03;
    GPIO_PORTA_PCTL_R &= ~0xFF;
    GPIO_PORTA_PCTL_R |= 0x11;
    GPIO_PORTA_DEN_R |= 0x03;
    GPIO_PORTA_AMSEL_R &= ~0x03;

    UART0_CTL_R = 0x301;
}

void UART_SendChar(char data)
{
    while (UART0_FR_R & 0x20);
    UART0_DR_R = data;
}

void UART_SendString(const char *str)
{
    while (*str)
    {
        UART_SendChar(*str);
        str++;
    }
}

char UART_ReceiveChar(void)
{
    while (UART0_FR_R & 0x10);

    return (char)(UART0_DR_R & 0xFF);
}

int main(void)
{
    char command;

    UART_Init();

    UART_SendString("System Ready\r\n");

    while (1)
    {
        command = UART_ReceiveChar();

        switch (command)
        {
            case 'F':
                UART_SendString("Forward\r\n");
                break;

            case 'B':
                UART_SendString("Backward\r\n");
                break;

            case 'S':
                UART_SendString("Stop\r\n");
                break;

            case '\r':
            case '\n':
                break;

            default:
                UART_SendString("Invalid Command\r\n");
                break;
        }
    }
}