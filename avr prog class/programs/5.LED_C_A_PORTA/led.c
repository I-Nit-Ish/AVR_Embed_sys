#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
 int i;
 DDRA=0xff;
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
