#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRB=DDRB|(3<<0);
  DDRA=DDRA&~(3<<0);
  while(1)
  {
     if( (PINA&(1<<0)))
	 	PORTB=PORTB|(1<<0);
	   		else if( (PINA&(1<<1)))
	 			PORTB=PORTB|(1<<1);

				  else if( ((PINA&(1<<0)))&& ((PINA&(1<<1))) )
				  	PORTB=PORTB|(3<<0);
	 					else
	   						PORTB=PORTB&~(3<<0);
						 
	  
  }
return 0;
}
