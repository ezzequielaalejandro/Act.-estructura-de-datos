#include "input_output.h"

void gpio_config(gpio_config_t* pinElegido ){

if(pinElegido -> puerto = 'a'){
    RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;
    
    if(pinElegido -> pin <= 7){
        GPIOA -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOA -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOA -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
            
    }else if (pinElegido -> pin > 7){
       GPIOA -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOA -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOA -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
    
}
}

if(pinElegido -> puerto = 'b'){
    RCC -> APB2ENR |= RCC_APB2ENR_IOPBEN;
    
    if(pinElegido -> pin <= 7){
        GPIOB -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOB -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOB -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
            
    }else if (pinElegido -> pin > 7){
       GPIOB -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOB -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOB -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
    
}
}

if(pinElegido -> puerto = 'c'){
    RCC -> APB2ENR |= RCC_APB2ENR_IOPCEN;
    
    if(pinElegido -> pin <= 7){
        GPIOC -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOC -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOC -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
            
    }else if (pinElegido -> pin > 7){
       GPIOC -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOC -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOC -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
    
}
}

if(pinElegido -> puerto = 'D'){
    RCC -> APB2ENR |= RCC_APB2ENR_IOPDEN;
    
    if(pinElegido -> pin <= 7){
        GPIOD -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOD -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOD -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
            
    }else if (pinElegido -> pin > 7){
       GPIOD -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOD -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOD -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
    
}
}

if(pinElegido -> puerto = 'e'){
    RCC -> APB2ENR |= RCC_APB2ENR_IOPEEN;
    
    if(pinElegido -> pin <= 7){
        GPIOE -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOE -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOE -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
            
    }else if (pinElegido -> pin > 7){
       GPIOE -> CRL & (0xF << (pinElegido -> pin * 4));
            if(pinElegido -> estPin == 1){
                GPIOE -> CRL |= (0x8 << (pinElegido -> pin * 4));
            }else if (pinElegido -> estPin == 0){
                GPIOE -> CRL |= (0x1 << (pinElegido -> pin * 4));
            }
    
}
}

}