/*
 * n_switch_blink.c
 *
 * Created: 23-06-2016 12:54:42
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#include<util/delay.h>
#define F_CPU1000000UL
int main()
{
	DDRB=DDRB|(1<<0);
	DDRA=DDRA&~(1<<0);
	while(1)
	{
		if( (PINA&(1<<0))==1)
		{
			PORTB=PORTB&~(1<<0);
			_delay_ms(1000);
			
			if( (PINA&(1<<0))==1)
			{
				PORTB=PORTB|(1<<0);
				_delay_ms(1000);
				PORTB=PORTB&~(1<<0);
				_delay_ms(1000);
				PORTB=PORTB|(1<<0);
				_delay_ms(1000);
			}
			else
			{
				PORTB=PORTB|(1<<0);
				_delay_ms(1000);
			}				
		}
		else
		{
			PORTB=PORTB&~(1<<0);			
		}
		
		
	}
	return 0;
}