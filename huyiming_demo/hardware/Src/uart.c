#include "uart.h"
volatile uint8_t buzzer_times=0;
volatile uint8_t rx_buffer[5] = {0};
volatile uint8_t SIGNAL=0;
void UART_Start_Receive(void)//开启中断函数
{
    //HAL_UART_Receive_IT(&huart1, rx_buffer, 5);//等长中断开启函数
    HAL_UARTEx_ReceiveToIdle_IT(&huart1,rx_buffer,sizeof(rx_buffer));//空闲中断开启函数
}


/*void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)//等长中断回调函数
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
}*/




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
        __HAL_UART_CLEAR_IDLEFLAG(&huart1);
        //HAL_UART_Transmit(&huart1,rx_buffer,Size,100);
        HAL_UARTEx_ReceiveToIdle_IT(&huart1, rx_buffer, sizeof(rx_buffer));
        //重新开启空闲回调
    }
}
