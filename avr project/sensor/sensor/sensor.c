/*
 * sensor.c
 *
 * Created: 11-07-2016 12:31:37
 *  Author: Nitish Deogam
 */ 


#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd();
void lcddata();
void lcdwrite(char *);
void lcdcmdbreak(char );
void lcddatabreak(char );
void lcd_init();
void int_init();
void USART_init();
ISR(INT0_vect)
{
	int i;
	for(i=0;i<=3;i++)
	{
		PORTC=PORTC^1;
		_delay_ms(500);
	}
}
ISR(INT1_vect)
{
	int i;
	for(i=0;i<=3;i++)
	{
		PORTC=PORTC^2;
		_delay_ms(500);
	}
}
ISR(INT2_vect)
{
	int i;
	for(i=0;i<=3;i++)
	{
		PORTC=PORTC^3;
		_delay_ms(500);
	}
}
ISR(USART_RXC_vect)
{
	lcddatabreak(UDR);
}
int main(void)
{
	lcd_init();
	int_init();
	USART_init();
    while(1)
    {
		lcdstring("Welcome to Cetpa");  
		lcdcmdbreak(0x01);  
    }
}
void USART_init()
{
	UBRRL=0x33;
	UCSRB=UCSRB|(1<<TXEN);
	UCSRC=UCSRC|(1<<URSEL)|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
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
	DDRD=0xff;
	lcdcmdbreak(0x02);
	lcdcmdbreak(0x28);
	lcdcmdbreak(0x0e);
	lcdcmdbreak(0x06);
	
}
void lcdcmdbreak(char x)
{
	PORTD=x & 0xf0;
	lcdcmd();
	PORTD= (x<<4) & 0xf0;
	lcdcmd();
}
void lcdcmd()
{
	PORTD=PORTD&~(1<<rs);//rs=0
	PORTD=PORTD&~(1<<rw);//rw=0
	PORTD=PORTD|(1<<en);//en=1
	_delay_ms(1);
	PORTD=PORTD&~(1<<en);//en=0
	_delay_ms(5);
}
void lcddatabreak(char x)
{
	PORTD=x & 0xf0;
	lcddata();
	PORTD=(x<<4)& 0xf0;
	lcddata();
}
void lcddata()
{
	PORTD=PORTD|(1<<rs);//rs=1
	PORTD=PORTD&~(1<<rw);//rw=0
	PORTD=PORTD|(1<<en);//en=1
	_delay_ms(1);
	PORTD=PORTD&~(1<<en);//en=0
	_delay_ms(100);
}