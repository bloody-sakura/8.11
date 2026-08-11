#ifndef BEEP_H
#define BEEP_H

#include "main.h"

#define beep_on() HAL_GPIO_WritePin(BEEP_GPIO_Port,BEEP_Pin,GPIO_PIN_SET)
#define beep_off() HAL_GPIO_WritePin(BEEP_GPIO_Port,BEEP_Pin,GPIO_PIN_RESET)

void beep_init();
void buzzer(uint8_t buzzer_times);

#endif