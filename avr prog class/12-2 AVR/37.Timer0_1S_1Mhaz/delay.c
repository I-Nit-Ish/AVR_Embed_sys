#define F_CPU 1000000UL
#include<avr/io.h>
#include<util/delay.h>
void delay();
int i;
int main()
{
 DDRA=DDRA|(1<<0);
 while(1)
 {
   PORTA=PORTA|(1<<0);
   for(i=0;i<=9;i++)
   delay();
   PORTA=PORTA&~(1<<0);
   for(i=0;i<=9;i++)
   delay();
 }
 return 0;
}
void delay()
{
  TCNT0=158;
  TCCR0=0x05;
  while( (TIFR&(1<<TOV0))==0);
  TIFR=TIFR|(1<<TOV0);// flags are cleared by writing 1
}
