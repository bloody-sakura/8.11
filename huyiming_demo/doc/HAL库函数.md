# HAL库函数
1. HAL_UART_Receive_IT(串口地址&huart1,要传输的地址，传输的字节大小)：开启等长中断传输；
2. HAL_UARTEx_ReceiveToIdle(串口地址&huart1,要传输的地址，传输的字节大小):开启空闲中断传输；
3. HAL_UART_RxCpltCallback(串口地址&huart1):等长中断回调函数；
4. HAL_UARTEx_RxEventCallback(串口地址&huart1):空闲中断回调函数；
5. HAL_UART_Transmit(&huart1,sin_buffer,sizeof(sin_buffer),100);
6. HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_1/2):关闭PWM通道   
7. HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1/2)：打开PWM通道
8. HAL_TIM_Base_Stop_IT(&htim3)：关闭时基中断
9. HAL_TIM_Base_Start_IT(&htim3)：打开时基中断
10. HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)：定时中断函数
11. HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)：电势变化中断函数
12. __HAL_TIM_SET_COMPARE(htim,TIM_CHANNEL_1,time_count)：PWM比例输出函数