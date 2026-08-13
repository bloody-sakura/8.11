#include "state.h"
STATE_MODE state_mode;
int state_run(STATE_MODE state_mode)
{
    static uint8_t flag=0;
    switch(state_mode)
    {
        case IDLE :
        {
            led_off(1);
            led_off(2);
            if(flag==1)
            {
            HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_1); 
            HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_2) ;   
            HAL_TIM_Base_Stop_IT(&htim3);
            flag=0;
            }
        }break;

        case FLOW:
        {
            flow();
        }break;

        case PWM:
        {
        
        if(flag==0)
        {
            HAL_TIM_Base_Start_IT(&htim3);
            HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1);
            HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_2);
            flag=1;
        }
        
        }break;
    }
}