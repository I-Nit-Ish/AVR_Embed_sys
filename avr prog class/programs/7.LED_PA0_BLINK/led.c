#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRA=DDRA|(1<<4);
  while(1)
  {
    PORTA=PORTA|(1<<4);
	_delay_ms(200);
	PORTA=PORTA&~(1<<4);
	_delay_ms(200);
  }
return 0;
}
