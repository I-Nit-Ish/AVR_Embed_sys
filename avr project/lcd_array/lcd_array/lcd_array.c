/*
 * lcd_array.c
 *
 * Created: 20-06-2016 13:51:24
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#include<util/delay.h>
#define F_CPU1000000UL
#define rs 0
#define rw 1
#define en 2
void lcd_init();
void lcdcmd(char );
void lcd_data(char );
char arr1[16]="valour moghoulis" ;

int main(void)
{
	int i;
    lcd_init();
		lcdcmd(0x08);
      for(i=0;i<=15;i++)
	  {
		 lcd_data(arr1[i]);    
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
void lcdcmd(char x)
{
	PORTA=x;
	PORTB=PORTB&~(1<<rs);
	PORTB=PORTB&~(1<<rw);
	PORTB=PORTB|(1<<en);
	_delay_ms(2);
	PORTB=PORTB&~(1<<en);
	_delay_ms(5);
}
void lcd_data(char x)
{
	PORTA=x;
	PORTB=PORTB|(1<<rs);
	PORTB=PORTB&~(1<<rw);
	PORTB=PORTB|(1<<en);
	_delay_ms(2);
	PORTB=PORTB&~(1<<en);
	_delay_ms(100);
}