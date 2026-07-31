#include "drv_adc.h"




int16_t ADS114S08_ReadData(void)
{

}


// 1st: cmd+start_reg, 2nd: num of registers
// 010r rrrr, 000n nnnn 
// n is the number of registers to write - 1
void ADS114S08_ReadRegisters(uint8_t start_reg, uint8_t *data, uint8_t count)
{
    uint8_t cmd[2];
    cmd[0] = ADC_CMD_RREG | (start_reg & 0x1F);
    cmd[1] = count - 1;

    ADC_CS_LOW();
    HAL_SPI_Transmit(&ADC_hspi, cmd, RREG_CMD_SEND_NUM, HAL_MAX_DELAY);
    HAL_SPI_Receive(&ADC_hspi, data, count, HAL_MAX_DELAY);
    ADC_CS_HIGH();
}


// 1st: cmd+start_reg, 2nd: num of registers, 3rd~:data of registers
// 010r rrrr, 000n nnnn 
// n is the number of registers to write - 1
void ADS114S08_WriteRegisters(uint8_t start_reg_addr, uint8_t *data, uint8_t count) 
{
    uint8_t cmd[2];
    cmd[0] = ADC_CMD_WREG | (start_reg_addr & 0x1F);
    cmd[1] = count - 1;
    
    ADC_CS_LOW();

    HAL_SPI_Transmit(&ADC_hspi, cmd, WREG_CMD_SEND_NUM, HAL_MAX_DELAY);
    HAL_SPI_Transmit(&ADC_hspi, data, count, HAL_MAX_DELAY);    

    ADC_CS_HIGH();
}

void ADS114S08_Init(void)
{
    ADC_CS_HIGH();
    ADS114S08_SendCommand(ADC_CMD_RESET);
    HAL_Delay(1);

    
}

void ADS114S08_SendCommand(uint8_t cmd)
{
    ADC_CS_LOW();

    HAL_SPI_Transmit(&ADC_hspi, &cmd, 1, HAL_MAX_DELAY);

    ADC_CS_HIGH();
}