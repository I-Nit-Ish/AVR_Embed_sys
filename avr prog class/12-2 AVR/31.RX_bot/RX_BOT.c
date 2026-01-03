#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define F 0x5
#define B 0xA
#define L 0x1
#define R 0x4
#define S 0x0
#define BOT PORTA
void init_uart();
void rx();
void check(char );
int main()
{
  DDRA=0xff;
  init_uart();
  while(1)
  {
    rx();
  }
 
}
void init_uart()
{
  UBRRL=0x33;
  UCSRB=UCSRB|(1<<RXEN);
  //UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
}
void rx()
{
  while( (UCSRA & (1<<RXC))==0);
  check(UDR);
}
void check(char x)
{
  if(x=='F' || x=='f') BOT=F;
  else if (x=='B' || x=='b') BOT=B;
   else if (x=='R' || x=='r') BOT=R;
    else if (x=='L' || x=='l') BOT=L;
	 else  BOT=S;
}
