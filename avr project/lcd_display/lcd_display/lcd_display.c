/*
 * lcd_display.c
 *
 * Created: 20-06-2016 12:17:50
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#include<util/delay.h>
#define F_CPU1000000UL
void lcd_init();
void lcd_cmd();
void lcd_data();

int main(void)
{
	DDRA=0xff;
	DDRB=DDRB|7;
	lcd_init();
	
    while(1)
    {
        PORTA='A';
		lcd_data();
		PORTA=0x01;
		lcd_cmd();
    }
	return 0;
}
void lcd_cmd ()
{
	PORTB=PORTB&~(1<<0);
	PORTB=PORTB&~(1<<1);
	PORTB=PORTB|(1<<2);
	_delay_ms(2);
	PORTB=PORTB&~(1<<2);
	_delay_ms(5);	
}
void lcd_init ()
{
	PORTA=0x38;lcd_cmd();
	PORTA=0x0e;lcd_cmd();
	PORTA=0x06;lcd_cmd();
	PORTA=0x01;lcd_cmd();
	PORTA=0x80;lcd_cmd();
}		
void lcd_data ()
{
	PORTB=PORTB|(1<<0);
	PORTB=PORTB&~(1<<1);
	PORTB=PORTB|(1<<2);
	_delay_ms(2);
	PORTB=PORTB&~(1<<2);
	_delay_ms(5);
}