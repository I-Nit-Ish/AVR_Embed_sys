#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
 DDRA= 0xff;
  while(1)
  {
     PORTA=0x55;
  	_delay_ms(1000);
  	 PORTA=0xaa;
  	_delay_ms(1000);
 }
 return 0;
}
