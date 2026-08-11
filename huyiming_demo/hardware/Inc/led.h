#ifndef LED_H
#define LED_H

#include "main.h"
#include "gpio.h"
#include "tim.h"

#define led_on(x) HAL_GPIO_WritePin(LED##x##_GPIO_Port, LED##x##_Pin, GPIO_PIN_SET)
#define led_off(x) HAL_GPIO_WritePin(LED##x##_GPIO_Port, LED##x##_Pin, GPIO_PIN_RESET)
#define led_toggle(x) HAL_GPIO_TogglePin(LED##x##_GPIO_Port, LED##x##_Pin)

void flow(void);

#endif