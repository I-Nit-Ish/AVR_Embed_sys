#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void adc_init();
void adc_conversion();
int main()
{
  adc_init();
  while(1)
  {
  	adc_conversion();
  }
return 0;
}
void adc_conversion()
{
   ADCSRA=ADCSRA|(1<<ADSC);
   while( (ADCSRA&(1<<ADIF))==0);//wait here
   PORTD=ADC/4;
}
void adc_init()
{
  DDRD=0xff;
  ADMUX=0xc0;
  ADCSRA=0xA7;
}
