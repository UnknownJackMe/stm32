#ifndef BUTTON_H_
#define BUTTON_H_

#include "stm32f4xx_hal.h"
#include "main.h"
#include <stdint.h>

uint8_t BUTTON1_Read(void);
uint8_t BUTTON2_Read(void);
uint8_t BUTTON3_Read(void);
uint8_t BUTTON4_Read(void);
uint8_t BUTTON5_Read(void);
uint8_t BUTTON6_Read(void);

#endif /* BUTTON_H_ */
