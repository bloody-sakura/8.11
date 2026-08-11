#include "exit.h"


volatile uint32_t key_press_tick;
volatile uint8_t key_press_flag;
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
    if (GPIO_Pin == INPUT_1_Pin) 
    {
    
        key_press_tick = HAL_GetTick();  
        key_press_flag = 1;              
    }
}


void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
    static uint32_t time_count=0;
    static uint8_t trend=0;
    if (htim->Instance == TIM3)
    {
       if(time_count<1000 && trend==0)
        time_count++;
       if(time_count==1000)
        trend=1;
       if(time_count>0 && trend==1) 
         time_count=time_count-1;
        if(time_count==0)
        trend=0; 
    }
    __HAL_TIM_SET_COMPARE(htim,TIM_CHANNEL_1,time_count);
    __HAL_TIM_SET_COMPARE(htim,TIM_CHANNEL_2,time_count);
    
}
