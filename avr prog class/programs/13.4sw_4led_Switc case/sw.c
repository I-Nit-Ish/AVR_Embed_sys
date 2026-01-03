#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRA=DDRA&~0x0f;
  DDRC=DDRC|0x0f;
  char x;
  
  while(1)
  {
    x=PINA;
	x=x & 0x0f;
    switch(x)
	{
	 case 1: PORTC=PORTC|(1<<0);
	 		 break;
     case 2: PORTC=PORTC|(1<<1);
	 		 break;
     case 4: PORTC=PORTC|(1<<2);
	 		 break;
  	 case 8: PORTC=PORTC|(1<<3);
	 		 break;
     default: PORTC=PORTC&~0x0f; 
	}
  }
return 0;
}
   
