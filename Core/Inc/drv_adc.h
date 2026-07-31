

#ifndef __DRV_ADC_H
#define __DRV_ADC_H

#include "main.h"
#include "spi.h"


#define ADC_CS_GPIO_Port        GPIOA
#define ADC_CS_Pin              GPIO_PIN_9
#define ADC_hspi                hspi2

#define ADC_CS_LOW()            HAL_GPIO_WritePin(ADC_CS_GPIO_Port, ADC_CS_Pin, GPIO_PIN_RESET)
#define ADC_CS_HIGH()           HAL_GPIO_WritePin(ADC_CS_GPIO_Port, ADC_CS_Pin, GPIO_PIN_SET) 




/*Commands*/
#define ADC_CMD_NOP            0x00
#define ADC_CMD_WAKEUP         0x02
#define ADC_CMD_POWERDOWN      0x04
#define ADC_CMD_RESET          0x06
#define ADC_CMD_START          0x08
#define ADC_CMD_STOP           0x0A
#define ADC_CMD_SYOCAL         0x16
#define ADC_CMD_SYGCAL         0x17
#define ADC_CMD_SFOCAL         0x19
#define ADC_CMD_RDATA          0x12
#define ADC_CMD_RREG           0x20
#define ADC_CMD_WREG           0x40

#define CTRL_CMD_SEND_NUM       1U
#define CAL_CMD_SEND_NUM        1U
#define RDATA_CMD_SEND_NUM      1U
#define RREG_CMD_SEND_NUM       2U
#define WREG_CMD_SEND_NUM       2U


typedef enum tag_REG_ADDR_T
{
    REG_ADDR_ID       = 0x00,
    REG_ADDR_STATUS,
    REG_ADDR_INPMUX,
    REG_ADDR_PGA,
    REG_ADDR_DATARATE,
    REG_ADDR_REF,
    REG_ADDR_IDACMAG,
    REG_ADDR_IDACMUX,
    REG_ADDR_VBIAS,
    REG_ADDR_SYS,
    REG_ADDR_RESERVED1,
    REG_ADDR_OFCAL0,
    REG_ADDR_OFCAL1,
    REG_ADDR_RESERVED2,
    REG_ADDR_FSCAL0,
    REG_ADDR_FSCAL1,
    REG_ADDR_GPIODAT,
    REG_ADDR_GPIOCON,
    REG_ADDR_MAX
}reg_addr_t;

int16_t ADS114S08_ReadData(void);
void ADS114S08_ReadRegisters(uint8_t start_reg, uint8_t *data, uint8_t count);
void ADS114S08_WriteRegisters(uint8_t start_reg, uint8_t *data, uint8_t count);
void ADS114S08_Init(void);
void ADS114S08_SendCommand(uint8_t cmd);











#endif /* __DRV_ADC_H */
