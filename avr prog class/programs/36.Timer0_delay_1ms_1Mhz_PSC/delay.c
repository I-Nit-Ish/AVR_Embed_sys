#define F_CP1000000UL
#include<avr/io.h>
#include<util/delay.h>
void delay();
int main()
{
 DDRA=DDRA|(1<<0);
 while(1)
 {
   PORTA=PORTA|(1<<0);
   delay();
   PORTA=PORTA&~(1<<0);
   delay();
 }
 return 0;
}
void delay()
{
  TCNT0=131;
  TCCR0=0x02;
  while( (TIFR&(1<<TOV0))==0);
  TIFR=TIFR|(1<<TOV0);// flags are cleared by writing 1
}
