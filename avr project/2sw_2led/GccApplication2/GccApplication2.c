/*
 * GccApplication2.c
 *
 * Created: 12-06-2016 13:26:41
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#define F_CPU1000000UL
#include <util/delay.h>

int main(void)
{
	//DDRB=DDRB|(1<<0)|(1<<1);
	DDRB=DDRB|3;
    //DDRA=DDRA&~(1<<0)|(1<<1);
    DDRA=DDRA&~3;
	while(1)
    {
		if(PORTA&(1<<0)==1)
		{
		PORTB=PORTB|(1<<0);	
		}
		else if(PORTA&(1<<1)==2)
		{
			PORTB=PORTB|(1<<1);
		}
		
		else
		{
		PORTB=PORTB&~3;	
		}
		
        
    }
	return 0;
}