# HAL库函数
1. HAL_UART_Receive_IT(串口地址&huart1,要传输的地址，传输的字节大小)：开启等长中断传输；
2. HAL_UARTEx_ReceiveToIdle(串口地址&huart1,要传输的地址，传输的字节大小):开启空闲中断传输；
3. HAL_UART_RxCpltCallback(串口地址&huart1):等长中断回调函数；
4. HAL_UARTEx_RxEventCallback(串口地址&huart1):空闲中断回调函数；