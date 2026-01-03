/*
 * GccApplication2.c
 *
 * Created: 12-06-2016 12:14:13
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#define F_CPU000000UL
#include<util/delay.h>

int main(void)
{ DDRA=0b11111111;//0xff
	int i;
    while(1)
    {
       for(i=0;i<=7;i++)
	   {
		   PORTA=(1<<i);
		   _delay_ms(500);
	   }	
	   	 for(i=7;i>=0;i--)
	   	 {
		   	 PORTA=(1<<i);
		   	 _delay_ms(500);
	   	 }   
    }
	return 0;
}