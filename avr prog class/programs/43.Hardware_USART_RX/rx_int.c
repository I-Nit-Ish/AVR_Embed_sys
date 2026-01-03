#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#include<avr/interrupt.h>
#define rs 0
#define rw 1
#define en 2
void display();
void lcdcmd();
void lcddata();
void lcdstring(char *);
void lcdcmdbreak(char );
void lcddatabreak(char );
void lcd_init();
void int_init();
void usart_init();
ISR(INT0_vect)
{
  int i;
  for(i=0;i<=3;i++)
  {
    PORTC=PORTC^1;
	_delay_ms(1000);
  }
}
ISR(INT1_vect)
{
  int i;
  for(i=0;i<=3;i++)
  {
    PORTC=PORTC^2;
	_delay_ms(1000);
  }
}
ISR(INT2_vect)
{
  int i;
  for(i=0;i<=3;i++)
  {
    PORTC=PORTC^4;
	_delay_ms(1000);
  }
}
ISR(USART_RXC_vect)
{
  lcddatabreak(UDR);
}
int main()
{
	lcd_init();
	int_init();
	usart_init();
	while(1)
	{
	  lcdstring("WELCOME TO CETPA");
	  lcdcmdbreak(0x01);
	}
  
}
void usart_init()
{
	UBRRL=0x33;//51
 	UCSRB =UCSRB|(1<<RXEN);
	UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
}
void int_init()
{
	DDRC=DDRC|7;
	sei();
	GICR=GICR|(1<<INT0)|(1<<INT1)|(1<<INT2);
	MCUCR=MCUCR|0xF;
	MCUCSR|=(1<<ISC2);
	UCSRB=UCSRB|(1<<RXCIE);
}


void lcdstring(char *p)
{
   while( *p != '\0')
   {
     lcddatabreak( *p);
	 p++; 
   }
}
void lcd_init()
{
 DDRA=0xff;
 lcdcmdbreak(0x02);
 lcdcmdbreak(0x28);
 lcdcmdbreak(0x0e);
 lcdcmdbreak(0x06);
 
}
void lcdcmdbreak(char x)
{
	PORTA=x & 0xf0;
	lcdcmd();
	PORTA= (x<<4) & 0xf0; 
	lcdcmd();
}
void lcdcmd()
{
    PORTA=PORTA&~(1<<rs);//rs=0
	PORTA=PORTA&~(1<<rw);//rw=0
	PORTA=PORTA|(1<<en);//en=1
	_delay_ms(1);	
	PORTA=PORTA&~(1<<en);//en=0
	_delay_ms(5);
}
void lcddatabreak(char x)
{
   PORTA=x & 0xf0;
   lcddata();
   PORTA=(x<<4)& 0xf0;
   lcddata();
}
void lcddata()
{
    PORTA=PORTA|(1<<rs);//rs=1
	PORTA=PORTA&~(1<<rw);//rw=0
	PORTA=PORTA|(1<<en);//en=1
	_delay_ms(1);	
	PORTA=PORTA&~(1<<en);//en=0
	_delay_ms(100);
}







