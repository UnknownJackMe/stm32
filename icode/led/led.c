/*
 * led.c
 *
 *  Created on: Oct 22, 2021
 *      Author: Administrator
 */

#include "led.h"

void LED_1(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED1_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED1_Pin,GPIO_PIN_SET);
}
void LED_2(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED2_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED2_Pin,GPIO_PIN_SET);
}
void LED_3(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED3_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED3_Pin,GPIO_PIN_SET);
}
void LED_4(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED4_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED4_Pin,GPIO_PIN_SET);
}
void LED_5(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED5_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED5_Pin,GPIO_PIN_SET);
}
void LED_6(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED6_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED6_Pin,GPIO_PIN_SET);
}
void LED_7(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED7_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED7_Pin,GPIO_PIN_SET);
}
void LED_8(uint8_t a)
{
	if(a)HAL_GPIO_WritePin(GPIOE,LED8_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED8_Pin,GPIO_PIN_SET);
}
void LED_ALL(uint8_t a)
{
	if(a&0x01)HAL_GPIO_WritePin(GPIOE,LED1_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED1_Pin,GPIO_PIN_SET);
	if(a&0x02)HAL_GPIO_WritePin(GPIOE,LED2_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED2_Pin,GPIO_PIN_SET);
	if(a&0x04)HAL_GPIO_WritePin(GPIOE,LED3_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED3_Pin,GPIO_PIN_SET);
	if(a&0x08)HAL_GPIO_WritePin(GPIOE,LED4_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED4_Pin,GPIO_PIN_SET);
	if(a&0x10)HAL_GPIO_WritePin(GPIOE,LED5_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED5_Pin,GPIO_PIN_SET);
	if(a&0x20)HAL_GPIO_WritePin(GPIOE,LED6_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED6_Pin,GPIO_PIN_SET);
	if(a&0x40)HAL_GPIO_WritePin(GPIOE,LED7_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED7_Pin,GPIO_PIN_SET);
	if(a&0x80)HAL_GPIO_WritePin(GPIOE,LED8_Pin,GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(GPIOE,LED8_Pin,GPIO_PIN_SET);
}
void LED_1_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED1_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED1_Pin));
}
void LED_2_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED2_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED2_Pin));
}
void LED_3_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED3_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED3_Pin));
}
void LED_4_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED4_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED4_Pin));
}
void LED_5_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED5_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED5_Pin));
}
void LED_6_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED6_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED6_Pin));
}
void LED_7_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED7_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED7_Pin));
}
void LED_8_Contrary(void){
	HAL_GPIO_WritePin(GPIOE,LED8_Pin,1-HAL_GPIO_ReadPin(GPIOE,LED8_Pin));
}
