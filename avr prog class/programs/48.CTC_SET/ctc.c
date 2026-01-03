/*
#define F_CPU 1000000UL
#include<avr/io.h>
int main()
{
  DDRB=DDRB|(1<<3);
  OCR0=49;
  TCCR0=0x39;
  while(1);
}
*/

#define F_CPU 1000000UL
#include<avr/io.h>
int main()
{
  DDRB=DDRB|(1<<3);
  OCR0=49;
  TCCR0=0x29;
  while(1);
}
