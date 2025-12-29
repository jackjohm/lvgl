

#if 1

#include "tim.h"
#include "sys.h"

    
void tim_init(  uint16_t arr,uint16_t  psc )
{
    BTIM_TIMX_INT_CLK_ENABLE();
    BTIM_TIMX_TNT->ARR=arr;
    BTIM_TIMX_TNT->PSC=psc;
    BTIM_TIMX_TNT->BDTR |= 1<<0;
    BTIM_TIMX_TNT->CCR1  |= 1<<0;
        
    sys_nvic_init(1,3,TIM6_IRQn,2);

}




/**
 * @brief       基本定时器TIMX中断服务函数
 * @param       无
 * @retval      无
 */
void TIM6_IRQHandler(void)
{ 
    if (BTIM_TIMX_TNT->SR & 0X0001)   /* 溢出中断 */
    {
       // LED1_TOGGLE();
        
        
        lv_tick_inc(1);
    }

    BTIM_TIMX_TNT->SR &= ~(1 << 0);   /* 清除中断标志位 */
} 









#endif