#ifndef MULTI3A1_H
#define MULTI3A1_H
#include <stdint.h> //para mas tipos de variables
#include "stm32f103xb.h"
typedef struct {

GPIO_TypeDef* select; // Qué entrada
unsigned int i0; // Número de pin
unsigned int i1; // Número de pin
unsigned int i2; // Número de pin
unsigned int o0; //salida

} gpio_multi_t;
void gpio_multi(gpio_multi_t*);
#endif