/*
 * lcd_func.c
 *
 * Created: 20-06-2016 13:33:47
 *  Author: Nitish Deogam
 */ 


#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcd_init();
void lcdcmd(int );
void lcddata(char );
void lcd_display();

int main(void)
{
   lcd_init();
   lcd_display();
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
	lcddata('A');
	lcddata('B');
	lcddata('C');
	lcddata('D');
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
void lcdcmd(int x)
{PORTA=x;
	PORTB=PORTB&~(1<<rs);
	PORTB=PORTB&~(1<<rw);
	PORTB=PORTB|(1<<en);
	_delay_ms(1);
	PORTB=PORTB&~(1<<en);
	_delay_ms(5);
}




