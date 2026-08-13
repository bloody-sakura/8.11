#include"can1.h"

volatile CAN_RxHeaderTypeDef RxHeader;
volatile uint8_t RxData[8];
void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan){
    if(hcan->Instance==CAN1)
    {
        if(HAL_CAN_GetRxMessage(hcan,CAN_RX_FIFO0,&RxHeader,RxData)==HAL_OK)
        {
            if(RxHeader.ExtId==((0x01020101<<3)>>3)&&RxHeader.DLC==1){
                buzzer_times=RxData[0];
                SIGNAL=1;
                CAN_TxHeaderTypeDef TxHeader;
                uint32_t TxMailbox;
                uint8_t TxData[2] ={'O','K'};

                TxHeader.StdId=(0x02010101>>18);
                TxHeader.ExtId=(((0x2010101<<3)>>3));
                TxHeader.IDE=CAN_ID_EXT;
                TxHeader.RTR=CAN_RTR_DATA;
                TxHeader.DLC=2;
                TxHeader.TransmitGlobalTime=DISABLE;

                HAL_CAN_AddTxMessage(&hcan1,&TxHeader,TxData,&TxMailbox);
            }
            else if(RxHeader.ExtId==((0x02010101<<3)>>3)){
                state_mode=RxData[0];
                

                CAN_TxHeaderTypeDef TxHeader;
                uint32_t TxMailbox;
                uint8_t TxData[3] ={'O','K',state_mode};

                TxHeader.StdId=(0x01020201>>18);
                TxHeader.ExtId=(((0x1020201<<3)>>3));
                TxHeader.RTR=CAN_RTR_DATA;
                TxHeader.DLC=3;
                TxHeader.TransmitGlobalTime=DISABLE;

                HAL_CAN_AddTxMessage(&hcan1,&TxHeader,TxData,&TxMailbox);
            }
        }
    }
}
