#ifndef STATE_H
#define STATE_H

typedef enum{
IDLE =0,
FLOW,
PWM,
}STATE_MODE;

#include "main.h"
#include "led.h"
#include "beep.h"
#include "exit.h"

int state_run(STATE_MODE state_mode);


#endif