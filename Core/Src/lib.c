/*
 * lib.c
 *
 *  Created on: 17 de fev. de 2026
 *      Author: Jordan Willian Marques Pereira
 */

#include "lib.h"

static const uint8_t key_values[NUM_KEYS] = {1, 2, 3};
static uint8_t keys_on = 0;

GPIO_t keys[] = {
		{GPIOB, GPIO_PIN_8},
		{GPIOB, GPIO_PIN_9},
		{GPIOA, GPIO_PIN_5}
};

GPIO_t leds[] ={
		{GPIOA, GPIO_PIN_6},
		{GPIOA, GPIO_PIN_7},
		{GPIOB, GPIO_PIN_2},
		{GPIOA, GPIO_PIN_9},
		{GPIOA, GPIO_PIN_8},
		{GPIOB, GPIO_PIN_15}
};


void count_keys(void){
	keys_on = 0;

	uint16_t i;

	for(i = 0; i < NUM_KEYS; i++){
		if(HAL_GPIO_ReadPin(keys[i].port, keys[i].pin) == GPIO_PIN_RESET){
      keys_on += key_values[i];
		}
	}

  if(keys_on >= 6){
    keys_on = 6;
  }

}

void turn_off_leds(void){
	uint8_t i;
	for(i = 0; i < NUM_LEDS; i++){
		HAL_GPIO_WritePin(leds[i].port, leds[i].pin, GPIO_PIN_RESET);
	}
}

void turn_on_leds(){
	//turn_off_leds();
	uint16_t i;
	for(i = 0; i < NUM_LEDS; i++){
		//HAL_GPIO_WritePin(leds[i].port, leds[i].pin, GPIO_PIN_SET);
		GPIO_PinState state = (i < keys_on) ? GPIO_PIN_SET : GPIO_PIN_RESET;
		HAL_GPIO_WritePin(leds[i].port, leds[i].pin, state);
	}
}
