#include "stm32f4xx_hal.h"
#include "adc.h"
#include "usart.h"

#define PEDAL_BUFFER_SIZE 32

void HAL_ADC_ConvCpltCallback(ADC_HandleTypeDef *hadc);
void Pedal_Init();
