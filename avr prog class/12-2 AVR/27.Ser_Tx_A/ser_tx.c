/*
#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void   usart_init();
void tx(unsigned char);
int main()
{
  usart_init();
  while(1)
  {
     tx('A');
	 tx('B');
	 tx('C');
	 tx('D');
	 tx('A');
	 tx('D');
	 tx('F');
	 tx('G');
	 tx('\r');


  }
return 0;
}

void usart_init()
{
	UBRRL=0x33;//51
	UCSRB =UCSRB|(1<<TXEN);
	UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
}
void tx(unsigned char x)
{

  UDR=x;
  while( (UCSRA&(1<<UDRE))==0);

}
   
    
*/


#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void   usart_init();
void tx(unsigned char *);
int main()
{
  usart_init();
  while(1)
  {
    tx("MY NAME IS GABBAR SINGH\r");
	tx("AND I M NOT A DAKOO\r");


  }
return 0;
}

void usart_init()
{
	UBRRL=0x33;//51
	UCSRB =UCSRB|(1<<TXEN);
	UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
}
void tx(unsigned char *x)
{
  while(*x)
  {
  	UDR= *x;
	while( (UCSRA&(1<<UDRE))==0);
 	x++;
	_delay_ms(300);
   }
 

}
   
    
