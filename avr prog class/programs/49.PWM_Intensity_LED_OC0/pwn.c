#define F_CPU 1000000UL
#include<avr/io.h>
#include<util/delay.h>
int i;
int main()
{
  DDRB=DDRB|(1<<3);
  DDRD=DDRD|(1<<7);
  
  while(1)
  { 
    TCCR0=TCCR2=0x69;
     for(i=0;i<=255;i++)
	 {
	  OCR0=OCR2=i;
	  _delay_ms(50);
	 }
	TCCR0=TCCR2=0x79;

     for(i=0;i<=255;i++)
	 {
	  OCR0=OCR2=i;
	  _delay_ms(50);
	 }
    
   
  }
  return 0;
}
