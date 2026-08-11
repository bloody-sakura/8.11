#include "beep.h"

void beep_init()
{
for(int i=0;i<3;i++)
   {
    beep_on();
    HAL_Delay(250U);
    beep_off();
    HAL_Delay(250U);
   }    
}

void buzzer(uint8_t buzzer_times)
{
    for(int i=0;i<buzzer_times;i++)
   {
    beep_on();
    HAL_Delay(250U);
    beep_off();
    HAL_Delay(250U);
   }    
}