/*
 * led_portA_D0.c
 *
 * Created: 12-06-2016 12:57:14
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#define F_CPU000000UL
#include<util/delay.h>

int main(void)
{ DDRA=DDRA|(1<<0);
	
    while(1)
    {
       PORTA=PORTA|(1<<0);
	   _delay_ms(200);
	   PORTA=PORTA&~(1<<0);
	   _delay_ms(200);
    
}
return 0;
}