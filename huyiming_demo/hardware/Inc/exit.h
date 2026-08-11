#ifndef EXIT_H
#define EXIT_H

#include "main.h"
#include "state.h"

extern volatile uint32_t key_press_tick;
extern volatile uint8_t key_press_flag;
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin);
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim);

#endif