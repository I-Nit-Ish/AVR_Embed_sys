#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define sensor (PINB&(1<<0))
#define BOT PORTA
#define FOR 0x05
#define BACK 0x0a
#define RIGHT 0x01
#define LEFT  0x04
#define STOP  0x00
int main()
{
  DDRA=DDRA|0x0f;
  while(1)
  {
    if (sensor)
	{
	  BOT=STOP;
	  _delay_ms(2000);
	  BOT=BACK;
	  _delay_ms(2000);
	  BOT=RIGHT;
	  _delay_ms(4000);
	  BOT=FOR;
   }
   else
   	BOT=FOR;
  }
return 0;
}
