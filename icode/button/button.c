#include "button.h"
#include "main.h"
#include "stm32f407xx.h"
#include "stm32f4xx_hal.h"
#include "stm32f4xx_hal_gpio.h"
#include "delay.h"


uint8_t BUTTON_1(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(GPIOE,BUTTON1_Pin)==GPIO_PIN_RESET){
        delay_us(200000);
        if(HAL_GPIO_ReadPin(GPIOE,BUTTON1_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(GPIOE, BUTTON1_Pin)==GPIO_PIN_RESET);
    return a;
}

uint8_t BUTTON_2(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(GPIOE,BUTTON2_Pin)==GPIO_PIN_RESET){
        delay_us(200000);
        if(HAL_GPIO_ReadPin(GPIOE,BUTTON2_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(GPIOE, BUTTON2_Pin)==GPIO_PIN_RESET);
    return a;
}

uint8_t BUTTON_3(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(GPIOE,BUTTON3_Pin)==GPIO_PIN_RESET){
        delay_us(200000);
        if(HAL_GPIO_ReadPin(GPIOE,BUTTON3_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(GPIOE, BUTTON3_Pin)==GPIO_PIN_RESET);
    return a;
}

uint8_t BUTTON_4(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(GPIOE,BUTTON4_Pin)==GPIO_PIN_RESET){
        delay_us(200000);
        if(HAL_GPIO_ReadPin(GPIOE,BUTTON4_Pin)==GPIO_PIN_RESET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(GPIOE, BUTTON4_Pin)==GPIO_PIN_RESET);
    return a;
}

uint8_t BUTTON_5(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(GPIOE,BUTTON5_Pin)==GPIO_PIN_SET){
        delay_us(200000);
        if(HAL_GPIO_ReadPin(GPIOE,BUTTON5_Pin)==GPIO_PIN_SET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(GPIOE, BUTTON5_Pin)==GPIO_PIN_SET);
    return a;
}

uint8_t BUTTON_6(void){
    uint8_t a;
    a = 0;
    if(HAL_GPIO_ReadPin(GPIOE,BUTTON6_Pin)==GPIO_PIN_SET){
        delay_us(200000);
        if(HAL_GPIO_ReadPin(GPIOE,BUTTON6_Pin)==GPIO_PIN_SET){
            a = 1;
        }
    }
    while(HAL_GPIO_ReadPin(GPIOE, BUTTON6_Pin)==GPIO_PIN_SET);
    return a;
}