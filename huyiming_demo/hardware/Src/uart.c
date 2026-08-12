#include "uart.h"
volatile uint8_t buzzer_times=0;
volatile uint8_t rx_buffer[5] = {0};
volatile uint8_t SIGNAL=0;
void UART_Start_Receive(void)//开启中断函数
{
    //HAL_UART_Receive_IT(&huart1, rx_buffer, 5);//等长中断开启函数
    HAL_UARTEx_ReceiveToIdle_IT(&huart1,rx_buffer,sizeof(rx_buffer));//空闲中断开启函数
}


void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)//等长中断回调函数
{
    if (huart->Instance == USART1)
    {
        buzzer_times=0;
        if(rx_buffer[0]==0xFF)
        {
            for(int i=1;i<5;i++)
            {
                if(rx_buffer[i]==1)
                buzzer_times++;
            }
        }
        SIGNAL=1;
        //完成后结束等长中断
        HAL_UART_Receive_IT(&huart1, rx_buffer, 5);//重新开启等长中断
    }
}




//空闲中断回调函数
void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size)
{
    if (huart->Instance == USART1) 
    {
        buzzer_times=0;
        if(rx_buffer[0]==0xFF)
        {
            for(int i=1;i<Size;i++)
            {
                if(rx_buffer[i]==1)
                buzzer_times++;
            }
        }
        SIGNAL=1;
        //空闲中断结束
        HAL_UARTEx_ReceiveToIdle_IT(&huart1, rx_buffer, sizeof(rx_buffer));
        //重新开启空闲回调
    }
}




//DMA：把IT换成DMA
//HAL_UART_Transmit(&huart1,rx_buffer,Size,100);发送函数
volatile uint8_t sin_buffer[8] = {0};
void Vofa_Transmit()
{
    HAL_UART_Transmit(&huart1,sin_buffer,sizeof(sin_buffer),100);
}

void Sin_Generate()
{
    static float x=0;
    float sin_value=sinf(x);
    memcpy(sin_buffer,(uint8_t*)&sin_value,sizeof(float));
    sin_buffer[4] = 0x00;
    sin_buffer[5] = 0x00;
    sin_buffer[6] = 0x80;
    sin_buffer[7] = 0x7f;
    x+=0.1f;
}