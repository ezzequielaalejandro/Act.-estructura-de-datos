#ifndef   INPUT_OUTPUT_H
#define   INPUT_OUTPUT_H

#include <stdint.h> //para mas tipos de variables
#include "stm32f103xb.h"

typedef struct {

GPIO_TypeDef* puerto; // Qué puerto es
unsigned int pin; // Número de pin
unsigned int estPin; // Estado del pin

}gpio_config_t;

void gpio_config(gpio_config_t*);

#endif