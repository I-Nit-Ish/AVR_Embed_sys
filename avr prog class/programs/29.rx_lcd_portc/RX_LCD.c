#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void display();
void lcdcmd();
void lcddata();
void lcdcmdbreak(char );
void lcddatabreak(char );
void lcd_init();
void   usart_init();
void rx();
int main()
{ 
  DDRC=0xff;
  lcd_init();
  usart_init();
  while(1)
  {
   rx();

  }
return 0;
}

void usart_init()
{
	UBRRL=0x33;//51
 	UCSRB =UCSRB|(1<<RXEN);
	UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
}
void rx()
{
  while( (UCSRA&(1<<RXC))==0);
  lcddatabreak(UDR);
}
   
    
void lcd_init()
{
 DDRC=0xff;
 lcdcmdbreak(0x02);
 lcdcmdbreak(0x28);
 lcdcmdbreak(0x0e);
 lcdcmdbreak(0x06);
 
}
void lcdcmdbreak(char x)
{
	PORTC=x & 0xf0;
	lcdcmd();
	PORTC= (x<<4) & 0xf0; 
	lcdcmd();
}
void lcdcmd()
{
    PORTC=PORTC&~(1<<rs);//rs=0
	PORTC=PORTC&~(1<<rw);//rw=0
	PORTC=PORTC|(1<<en);//en=1
	_delay_ms(1);	
	PORTC=PORTC&~(1<<en);//en=0
	_delay_ms(5);
}
void lcddatabreak(char x)
{
   PORTC=x & 0xf0;
   lcddata();
   PORTC=(x<<4)& 0xf0;
   lcddata();
}
void lcddata()
{
    PORTC=PORTC|(1<<rs);//rs=1
	PORTC=PORTC&~(1<<rw);//rw=0
	PORTC=PORTC|(1<<en);//en=1
	_delay_ms(1);	
	PORTC=PORTC&~(1<<en);//en=0
	_delay_ms(100);
}
