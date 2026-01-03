#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  //DDRB=DDRB|(1<<0)|(1<<1);
  DDRB=DDRB|3;
  //DDRA=DDRA &~((1<<0)|(1<<1))
   DDRA=DDRA&~3;
  while(1)
  {
    if( (PINA&(1<<0))==1 )
	PORTB=PORTB|(1<<0);
	
	else if( (PINA&(1<<1))==2 )
	PORTB=PORTB|(1<<1);
	
	else
          PORTB=PORTB&~3;
  }
return 0;
}
   
