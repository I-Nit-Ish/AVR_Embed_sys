#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRA=DDRA&~0x0f;
  DDRC=DDRC|0x0f;
  while(1)
  {
    if( (PINA&(1<<0))==1 )
	PORTC=PORTC|(1<<0);
	
	else if( (PINA&(1<<1))==2 )
	PORTC=PORTC|(1<<1);
	else if( (PINA&(1<<2))==4 )
	PORTC=PORTC|(1<<2);
	else if( (PINA&(1<<3))==8 )
	PORTC=PORTC|(1<<3);
	
	else
          PORTC=PORTC&~0x0f;
  }
return 0;
}
   
