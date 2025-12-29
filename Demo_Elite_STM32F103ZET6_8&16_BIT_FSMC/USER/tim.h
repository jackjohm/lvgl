#ifndef __TIM_H
#define __TIM_H


#include "sys.h"



#define BTIM_TIMX_TNT          TIM6
#define BTIM_TIMX_TNT_IRQn     TIM6_DAC_IRQn
#define BTIM_TIMX_TNT_IRQHandler    TIM6_DAC_IRQHandler
#define BTIM_TIMX_INT_CLK_ENABLE()          do{ RCC->APB1ENR |= 1 << 4; }while(0)   /* TIM6 Ê±ÖÓÊ¹ÄÜ */




void bitm_timx_int_init(uint16_t,uint16_t);   

    
void tim_init(  uint16_t arr,uint16_t  psc );








#endif