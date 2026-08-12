#ifndef UART
#define UART

#include "main.h"
#include "usart.h"
#include "string.h"
#include "math.h"


extern volatile uint8_t buzzer_times;
extern volatile uint8_t rx_buffer[];
extern volatile uint8_t sin_buffer[];
extern volatile uint8_t SIGNAL;

void UART_Start_Receive(void);
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart);
void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size);
void Vofa_Transmit();
void Sin_Generate();
#endif