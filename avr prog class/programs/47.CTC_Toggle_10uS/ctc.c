/*
#define F_CPU 1000000UL
#include<avr/io.h>
int main()
{
  DDRB=DDRB|(1<<3);
  OCR0=4;
  TCCR0=0x19;
  while(1);
}
*/
//10uS
#define F_CPU 1000000UL
#include<avr/io.h>
int main()
{
  DDRB=DDRB|(1<<3);
  OCR0=49;
  TCCR0=0x19;
  while(1);
}
