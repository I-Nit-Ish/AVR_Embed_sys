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
ISR(INT0_vect)
{
  int i;
  for(i=0;i<=5;i++)
  {
    PORTA=PORTA^1;
	_delay_ms(1000);
  }
}
int main()
{
	lcd_init();
	int_init();
	while(1)
	{
	  lcdstring("WELCOME TO CETPA");
	  lcdcmdbreak(0x01);
	}
  
}
void int_init()
{
	DDRA=DDRA|(1<<0);
	sei();
	GICR=GICR|(1<<INT0);
	MCUCR=MCUCR|3;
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







