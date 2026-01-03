/*
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
  DDRA=0b11111111;
  while(1)
  {
  	PORTA=0x3f;
  	_delay_ms(100);
 	 PORTA=0x06;
  	_delay_ms(100);
  	PORTA=0x5b;
  	_delay_ms(100);
  	PORTA=0x4f;
  	_delay_ms(100);
  	PORTA=0x66;
  	_delay_ms(100);
  	PORTA=0x6d;
  	_delay_ms(100);
  	PORTA=0x7d;
 	 _delay_ms(100);
  	PORTA=0x07;
  	_delay_ms(100);
  	PORTA=0x7f;
  	_delay_ms(100);
  	PORTA=0x6f;
  	_delay_ms(100);
  }

return 0;
}
*/



/*
//0 tom9 using array
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int i;
char a[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
int main()
{
  DDRA=0b11111111;
  while(1)
  {
  	for(i=0;i<=9;i++)
	{
		PORTA=a[i];
  		_delay_ms(300);
	}	 
  }

return 0;
}
*/
/*
//9 to 0 using array
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int i;
char a[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
int main()
{
  DDRA=0b11111111;
  while(1)
  {
  	for(i=9;i>=0;i--)
	{
		PORTA=a[i];
  		_delay_ms(300);
	}	 
  }

return 0;
}

*/

//00 to 99 using array
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int i,j;
char a[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
int main()
{
  DDRA=DDRB=0xff;
  while(1)
  {
  	for(i=0;i<=9;i++)
	{
		PORTA=a[i];
  		for(j=0;j<=9;j++)
		{
		 PORTB=a[j];
		 _delay_ms(300);  
		}
	}	 
 }

return 0;
}













