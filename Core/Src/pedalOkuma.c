#include "pedalOkuma.h"

static uint16_t pedalBuffer[PEDAL_BUFFER_SIZE];
static uint32_t	deger = 0;


void Pedal_Init(){
	HAL_ADC_Start_DMA(&hadc1, (uint32_t*)pedalBuffer, PEDAL_BUFFER_SIZE);
}

void HAL_ADC_ConvCpltCallback(ADC_HandleTypeDef *hadc)
{
	uint32_t toplam = 0;
	for (uint16_t var = 0; var < PEDAL_BUFFER_SIZE; ++var) {
		deger+=pedalBuffer[var];
	}

	uint16_t ortalama_basinc= deger/PEDAL_BUFFER_SIZE;

	char buffer[20];
	sprintf(buffer,"%u",ortalama_basinc);

	HAL_UART_Transmit(&huart2,(uint8_t*)buffer , strlen(buffer) , 100);

	//HAL_UART_Transmit_DMA(&huart2, (uint8_t*)buffer, 100);

  UNUSED(hadc);
}
