#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  
     DDRA=0b11111111;//0xff;
    while(1)
	{
		PORTA=0b01010101;//0x55//85
		_delay_ms(2000);
		PORTA=0b10101010;//0xaa//170
		_delay_ms(2000);
	}return 0;
}
