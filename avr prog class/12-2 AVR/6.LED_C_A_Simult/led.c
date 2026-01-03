#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
 int i,j;
 DDRA=0xff;
  while(1)
  {
    
	for(i=0,j=7; i<=7,j>=0; i++,j--)
	{
	 PORTA=(1<<i)|(1<<j);
	 _delay_ms(100);
    }
	 
  }
return 0;
}
