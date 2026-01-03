#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#include<avr/interrupt.h>
void int_init();
int main()
{
	int_init();
	while(1)
	{
	  // CPU KO KOI BHI KAAM DE DO
	}
  
}
void int_init()
{
	DDRA=DDRA|(1<<0);
	sei();
	GICR=GICR|(1<<INT0);
	MCUCR=MCUCR|3;
}
ISR(INT0_vect)
{
  int i;
  for(i=0;i<=5;i++)
  {
    PORTA=PORTA^1;
	_delay_ms(1000);
  }
}








