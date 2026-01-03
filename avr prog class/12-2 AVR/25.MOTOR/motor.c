#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
int main()
{
   DDRA=0xff;
   PORTA=0b00000101;

return 0;
}
