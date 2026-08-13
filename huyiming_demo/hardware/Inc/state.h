#ifndef STATE_H
#define STATE_H

typedef enum{
IDLE =0,
FLOW,
PWM,
}STATE_MODE;
extern STATE_MODE state_mode;
#include "main.h"
#include "led.h"
#include "beep.h"
#include "exit.h"
#include "can1.h"

int state_run(STATE_MODE state_mode);


#endif