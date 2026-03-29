#include "button.h"
#include "main.h"
#include "stm32f407xx.h"
#include "stm32f4xx_hal.h"
#include "stm32f4xx_hal_gpio.h"
#include <stdint.h>

uint8_t BUTTON1_Read(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(BUTTON1_GPIO_Port, BUTTON1_Pin)==GPIO_PIN_RESET){
        HAL_Delay(20);
        if(HAL_GPIO_ReadPin(BUTTON1_GPIO_Port, BUTTON1_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(BUTTON1_GPIO_Port, BUTTON1_Pin)==GPIO_PIN_RESET);
    return a;
}


uint8_t BUTTON2_Read(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(BUTTON2_GPIO_Port, BUTTON2_Pin)==GPIO_PIN_RESET){
        HAL_Delay(20);
        if(HAL_GPIO_ReadPin(BUTTON2_GPIO_Port, BUTTON2_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(BUTTON2_GPIO_Port, BUTTON2_Pin)==GPIO_PIN_RESET);
    return a;
}


uint8_t BUTTON3_Read(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(BUTTON3_GPIO_Port, BUTTON3_Pin)==GPIO_PIN_RESET){
        HAL_Delay(20);
        if(HAL_GPIO_ReadPin(BUTTON3_GPIO_Port, BUTTON3_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(BUTTON3_GPIO_Port, BUTTON3_Pin)==GPIO_PIN_RESET);
    return a;
}


uint8_t BUTTON4_Read(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(BUTTON4_GPIO_Port, BUTTON4_Pin)==GPIO_PIN_RESET){
        HAL_Delay(20);
        if(HAL_GPIO_ReadPin(BUTTON4_GPIO_Port, BUTTON4_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(BUTTON4_GPIO_Port, BUTTON4_Pin)==GPIO_PIN_RESET);
    return a;
}


uint8_t BUTTON5_Read(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(BUTTON5_GPIO_Port, BUTTON5_Pin)==GPIO_PIN_SET){
        HAL_Delay(20);
        if(HAL_GPIO_ReadPin(BUTTON5_GPIO_Port, BUTTON5_Pin)==GPIO_PIN_SET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(BUTTON5_GPIO_Port, BUTTON5_Pin)==GPIO_PIN_SET);
    return a;
}


uint8_t BUTTON6_Read(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(BUTTON6_GPIO_Port, BUTTON6_Pin)==GPIO_PIN_SET){
        HAL_Delay(20);
        if(HAL_GPIO_ReadPin(BUTTON6_GPIO_Port, BUTTON6_Pin)==GPIO_PIN_SET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(BUTTON6_GPIO_Port, BUTTON6_Pin)==GPIO_PIN_SET);
    return a;
}
