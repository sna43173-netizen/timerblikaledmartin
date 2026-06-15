#include <stdbool.h>
#include <stm8s.h>
#include "main.h"
#include "milis.h"
//#include "delay.h"
//#include "uart1.h"
//#include <stdio.h>
#include "sonboard.h"

    extern uint8_t ledpointer;
void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);      // taktovani MCU na 16MHz
    init_milis();
    //init_uart1();

    GPIO_Init(SB_LED1_PORT, SB_LED1_PIN, GPIO_MODE_OUT_PP_HIGH_SLOW);
    GPIO_Init(SB_LED2_PORT, SB_LED2_PIN, GPIO_MODE_OUT_PP_HIGH_SLOW);
    GPIO_Init(SB_LED3_PORT, SB_LED3_PIN, GPIO_MODE_OUT_PP_HIGH_SLOW);
    GPIO_Init(SB_S1_PORT, SB_S1_PIN,GPIO_MODE_IN_PU_NO_IT);

    TIM3_TimeBaseInit(TIM3_PRESCALER_128, 50000 - 1);
    TIM3_Cmd(ENABLE);                   
    TIM3_ITConfig(TIM3_IT_UPDATE, ENABLE);  
    enableInterrupts();                   

}


int main(void)
{

    uint32_t time = 0;
    bool stav = 0;


    init();

    while (1) {
        if (milis() - time > 50 ) {
            if (PUSH(SB_S1) && stav == 0){
                ledpointer +=1;
            }
            if (ledpointer > 2){
                ledpointer = 0;
            }
            stav = PUSH(SB_S1);
            time = milis();
        }
    }
}

/*-------------------------------  Assert -----------------------------------*/
#include "__assert__.h"
