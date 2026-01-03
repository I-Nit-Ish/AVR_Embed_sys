#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRB=DDRB|(1<<5);//mosi line output
  DDRB=DDRB&~(1<<6); // miso line input
  DDRB=DDRB|(1<<7); // clock line output
  SPCR=0b00110000;
  while(1)
  {
    SPCR=SPCR|(1<<SPE);
	SPDR='A';
	while( (SPSR&(1<<SPIF))==0);
	SPSR=SPSR|(1<<SPIF);//clr flag by writing 1

  }
}
