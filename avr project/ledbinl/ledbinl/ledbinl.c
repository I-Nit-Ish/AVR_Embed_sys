/*
 * ledbinl.c
 *
 * Created: 07-06-2016 14:18:20
 *  Author: Nitish Deogam
 */ 

# define F_CPU 1000000UL
#include <avr/io.h>
#include<util/delay.h>
int main(void)
{ DDRA=0b11111111;
    while(1)
    {
        PORTA=0b11111111;
		_delay_ms(1000);
		PORTA=0b00000000;
		_delay_ms(1000);
    }
}