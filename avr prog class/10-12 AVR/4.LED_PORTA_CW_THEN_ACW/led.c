/*
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
 DDRA= 0xff;
  while(1)
  {
     PORTA=0b00000001;//1//0x01//(1<<0);
	 _delay_ms(100);
	 PORTA=0b00000010;//2//0x02//(1<<1);
	 _delay_ms(100);
	  PORTA=0b00000100;//4//0x04//(1<<2);
	 _delay_ms(100);
	  PORTA=0b00001000;//8//0x08//(1<<3);
	 _delay_ms(100);
	  PORTA=0b00010000;//16//0x10//(1<<4);
	 _delay_ms(100);
	  PORTA=0b00100000;//32//0x20//(1<<5);
	 _delay_ms(100);
	  PORTA=0b01000000;//64//0x40//(1<<6);
	 _delay_ms(100);
	  PORTA=0b10000000;//128//0x80//(1<<7);
	 _delay_ms(100);
  	
  	}
 return 0;
}
*/

#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  int i;
  DDRA= 0xff;
  while(1)
  {
      for(i=0;i<=7;i++)
	 {
	 	PORTA=(1<<i);
	 	_delay_ms(100);
	 }
	 for(i=7;i>=0;i--)
	 {
	 	PORTA=(1<<i);
	 	_delay_ms(100);
	 }
  }
 return 0;
}
