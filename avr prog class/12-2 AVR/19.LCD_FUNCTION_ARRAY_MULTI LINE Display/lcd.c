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
char arr1[16]="GOD IS ONE";
char arr2[16]="BUT WHO BELIEVES";
int i;
int main()
{
   lcd_init();
   while(1)
   {
   	 lcd_display();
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
}
void lcd_display()
{
   
   lcdcmd(0x80);
   for(i=0;i<=9;i++)
   {
   	lcddata(arr1[i]); 
   }
   lcdcmd(0xc0);
   for(i=0;i<=15;i++)
   {
   	lcddata(arr2[i]); 
   }
   lcdcmd(0x01);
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




