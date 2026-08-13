#ifndef CAN1_H
#define CAN1_H


#include "uart.h"
#include "can.h"
extern volatile uint8_t RxData[];
extern volatile CAN_RxHeaderTypeDef RxHeader;
void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan);
#endif