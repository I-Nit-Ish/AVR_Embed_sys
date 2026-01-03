
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRA=0xff;
  while(1)
  {
     PORTA=0x3f; _delay_ms(300);
	 PORTA=0x06; _delay_ms(300);
	 PORTA=0x5b; _delay_ms(300);
	 PORTA=0x4f; _delay_ms(300);
	 PORTA=0x66; _delay_ms(300);
	 PORTA=0x6d; _delay_ms(300);
	 PORTA=0x7d; _delay_ms(300);
	 PORTA=0x07; _delay_ms(300);
	 PORTA=0x7f; _delay_ms(300);
	 PORTA=0x6f; _delay_ms(300);
  }
return 0;
}
