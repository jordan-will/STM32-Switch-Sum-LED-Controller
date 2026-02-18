/*
 * lib.h
 *
 *  Created on: 17 de fev. de 2026
 *      Author: Jordan Willian Marques Pereira
 */

#ifndef INC_LIB_H_
#define INC_LIB_H_

#include "main.h"
#include <stdint.h>

#define NUM_KEYS 3
#define NUM_LEDS 6

typedef struct {
	GPIO_TypeDef* port;
	uint16_t pin;
} GPIO_t;

void set_count(uint16_t key);
void count_keys(void);
void turn_off_leds(void);
void turn_on_leds(void);

#endif /* INC_LIB_H_ */
