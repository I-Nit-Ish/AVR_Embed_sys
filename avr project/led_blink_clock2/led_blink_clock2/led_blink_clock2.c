/*
 * led_blink_clock2.c
 *
 * Created: 12-06-2016 12:24:36
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#define F_CPU000000UL
#include<util/delay.h>

int main(void)
{DDRA=0xff;
	int i,j;
    while(1)
    { 
      for(i=0,j=7;i<=7,j>=0;i++,j--)  
	  {
		  PORTA=(1<<i)|(1<<j);
		  _delay_ms(500);
	  }
		
    }
	return 0;
}