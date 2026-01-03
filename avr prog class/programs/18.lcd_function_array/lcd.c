#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcd_init();
void lcdcmd(char );
void lcddata(char );
void lcd_display();
int main()
{
   lcd_init();
   while(1)
   {
   	 lcd_display();
	 lcdcmd(0x01);
	 _delay_ms(500);
   }
return 0;
}
void lcd_init()
{  
  DDRA=0xff;
  DDRB=DDRB|(1<<0)|(1<<1)|(1<<2);
  lcdcmd(0x38);
  lcdcmd(0x0e);
  lcdcmd(0x06);
  lcdcmd(0x01);
  lcdcmd(0x80);
}
void lcd_display()
{
   char arr[16]="WELCOME TO CETPA";
   int i;
   for(i=0;i<=15;i++)
   {
   	lcddata(arr[i]); 
   }
  
}

void lcddata(char x)
{
	PORTA=x;
	PORTB=PORTB|(1<<rs);
	PORTB=PORTB&~(1<<rw);
	PORTB=PORTB|(1<<en);
	_delay_ms(1);
	PORTB=PORTB&~(1<<en);
	_delay_ms(100);
}
void lcdcmd(char x)
{
    PORTA=x;
	PORTB=PORTB&~(1<<rs);
	PORTB=PORTB&~(1<<rw);
	PORTB=PORTB|(1<<en);
	_delay_ms(1);
	PORTB=PORTB&~(1<<en);
	_delay_ms(5);
}




