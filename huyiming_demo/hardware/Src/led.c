#include "led.h"

void flow(void){
    led_on(1);
    HAL_Delay(200U);
    led_off(1);
    HAL_Delay(200U);
    led_on(2);
    HAL_Delay(200U);
    led_off(2);
    HAL_Delay(200U);
}



