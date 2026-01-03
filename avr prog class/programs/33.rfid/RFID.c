#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#include<string.h>
void init_uart();
void rx();
void check( );
char card1[13]="20002C61771A";
char a[13];
int i=0;
int main()
{
  DDRA=0xff;
  init_uart();
  while(1)
  {
    rx();
	check();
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
  for(i=0;i<=11;i++)
  {
  	while( (UCSRA & (1<<RXC))==0);
  	a[i]=UDR;
   }
   a[i]='\0';
}
void check()
{
   if( (strcmp(card1,a))==0 )
    PORTA=0x01;
	else 
	PORTA=0x02;
}
