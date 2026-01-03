#define F_CPU 1000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  TCCR0=0x06;
  TCNT0=0;
  DDRD=0xff;
  while(1)
  {
    do{
	    PORTD=TCNT0;
	  }while( (TIFR&(1<<TOV0))==0);
  }
 
return 0;
}
