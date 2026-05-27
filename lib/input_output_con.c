#include "input_output_con.h"

void tipo_pin(char puerto, int pin, char io, char config){

    switch (puerto){
    case 'a':
        RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;
        switch (io){
                 case 'i':
                     if(pin <= 7){
                    GPIOA -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'f':
                                GPIOA -> CRL |= (0x4 << pin * 4);
                            break;
                            case 'p_u':
                                GPIOA -> CRL |= (0x8 << pin * 4);
                                GPIOA -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOA -> CRL |= (0xF << pin * 4);
                                GPIOA -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                     {
                        switch (config){
                             case 'f':
                                GPIOA -> CRH |= (0x4 << (pin %8) * 4);
                            break;
                            case 'p_u':
                                GPIOA -> CRH |= (0x8 << (pin %8) * 4);
                                GPIOA -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOA -> CRH |= (0xF << (pin %8) * 4);
                                GPIOA -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }
                     }
                     
                break;
                case 'o':
                    if(pin <= 7){
                    GPIOA -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'P':
                                GPIOA -> CRL |= (0x1 << pin * 4);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                    {
                        switch (config){
                             case 'P':
                                GPIOA -> CRH |= (0x1 << (pin %8) * 4);
                            break;
                            default:
                            break;
                        }
                     }
                break;
    
                default:
                break;
            }
        break;
    
    case 'b':
        RCC -> APB2ENR |= RCC_APB2ENR_IOPBEN;
        switch (io){
                 case 'i':
                     if(pin <= 7){
                    GPIOB -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'f':
                                GPIOB -> CRL |= (0x4 << pin * 4);
                            break;
                            case 'p_u':
                                GPIOB -> CRL |= (0x8 << pin * 4);
                                GPIOB -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOB -> CRL |= (0xF << pin * 4);
                                GPIOB -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                     {
                        switch (config){
                             case 'f':
                                GPIOB -> CRH |= (0x4 << (pin %8) * 4);
                            break;
                            case 'p_u':
                                GPIOB -> CRH |= (0x8 << (pin %8) * 4);
                                GPIOB -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOB -> CRH |= (0xF << (pin %8) * 4);
                                GPIOB -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }
                     }
                     
                break;
                case 'o':
                    if(pin <= 7){
                    GPIOB -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'P':
                                GPIOB -> CRL |= (0x1 << pin * 4);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                    {
                        switch (config){
                             case 'P':
                                GPIOB -> CRH |= (0x1 << (pin %8) * 4);
                            break;
                            default:
                            break;
                        }
                     }
                break;
    
                default:
                break;
            }
        break;

    case 'c':
        RCC -> APB2ENR |= RCC_APB2ENR_IOPCEN;
        switch (io){
                 case 'i':
                     if(pin <= 7){
                    GPIOC -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'f':
                                GPIOC -> CRL |= (0x4 << pin * 4);
                            break;
                            case 'p_u':
                                GPIOC -> CRL |= (0x8 << pin * 4);
                                GPIOC -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOC -> CRL |= (0xF << pin * 4);
                                GPIOC -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                     {
                        switch (config){
                             case 'f':
                                GPIOC -> CRH |= (0x4 << (pin %8) * 4);
                            break;
                            case 'p_u':
                                GPIOC -> CRH |= (0x8 << (pin %8) * 4);
                                GPIOC -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOC -> CRH |= (0xF << (pin %8) * 4);
                                GPIOC -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }
                     }
                     
                break;
                case 'o':
                    if(pin <= 7){
                    GPIOC -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'P':
                                GPIOC -> CRL |= (0x1 << pin * 4);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                    {
                        switch (config){
                             case 'P':
                                GPIOC -> CRH |= (0x1 << (pin %8) * 4);
                            break;
                            default:
                            break;
                        }
                     }
                break;
    
                default:
                break;
            }
    }
        break;

    case 'd':
        RCC -> APB2ENR |= RCC_APB2ENR_IOPDEN;
        switch (io){
                 case 'i':
                     if(pin <= 7){
                    GPIOD -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'f':
                                GPIOD -> CRL |= (0x4 << pin * 4);
                            break;
                            case 'p_u':
                                GPIOD -> CRL |= (0x8 << pin * 4);
                                GPIOD -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOD -> CRL |= (0xF << pin * 4);
                                GPIOD -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                     {
                        switch (config){
                             case 'f':
                                GPIOD -> CRH |= (0x4 << (pin %8) * 4);
                            break;
                            case 'p_u':
                                GPIOD -> CRH |= (0x8 << (pin %8) * 4);
                                GPIOD -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOD -> CRH |= (0xF << (pin %8) * 4);
                                GPIOD -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }
                     }
                     
                break;
                case 'o':
                    if(pin <= 7){
                    GPIOD -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'P':
                                GPIOD -> CRL |= (0x1 << pin * 4);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                    {
                        switch (config){
                             case 'P':
                                GPIOD -> CRH |= (0x1 << (pin %8) * 4);
                            break;
                            default:
                            break;
                        }
                     }
                break;
    
                default:
                break;
            }
    }
        break;
    
    case 'e':
        RCC -> APB2ENR |= RCC_APB2ENR_IOPEEN;
        switch (io){
                 case 'i':
                     if(pin <= 7){
                    GPIOE -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'f':
                                GPIOE -> CRL |= (0x4 << pin * 4);
                            break;
                            case 'p_u':
                                GPIOE -> CRL |= (0x8 << pin * 4);
                                GPIOE -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOE -> CRL |= (0xF << pin * 4);
                                GPIOE -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                     {
                        switch (config){
                             case 'f':
                                GPIOE -> CRH |= (0x4 << (pin %8) * 4);
                            break;
                            case 'p_u':
                                GPIOE -> CRH |= (0x8 << (pin %8) * 4);
                                GPIOE -> BSRR |= (1 << pin);
                             break;
                            case'p_d':
                                GPIOE -> CRH |= (0xF << (pin %8) * 4);
                                GPIOE -> BSRR |= (1 << pin + 16);
                            break;
                            default:
                            break;
                        }
                     }
                     
                break;
                case 'o':
                    if(pin <= 7){
                    GPIOE -> CRL & (0xF << pin * 4);
                        switch (config){
                             case 'P':
                                GPIOE -> CRL |= (0x1 << pin * 4);
                            break;
                            default:
                            break;
                        }

                    }else if (pin > 7)
                    {
                        switch (config){
                             case 'P':
                                GPIOE -> CRH |= (0x1 << (pin %8) * 4);
                            break;
                            default:
                            break;
                        }
                     }
                break;
    
                default:
                break;
            }