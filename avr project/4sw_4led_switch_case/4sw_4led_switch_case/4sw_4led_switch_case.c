/*
 * _4sw_4led_switch_case.c
 *
 * Created: 15-06-2016 12:15:53
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
# define F_CPU 1000000UL
#include<util/delay.h>

int main(void)
{
	DDRA=DDRA|0x0f;
	DDRC=DDRC&~0x0f;
char x;
    while(1)
    {
        x=PINA;
		
     x=x&~0x0f;
		switch(x)
		{
			case1:PORTC=PORTC|(1<<0);
			break; 
			case2:PORTC=PORTC|(1<<1);
			break;
			case4:PORTC=PORTC|(1<<2);
			break;
			case8:PORTC=PORTC|(1<<3);
			break;
			default:PORTC=PORTC&~(1<<0);
		}
    }
}