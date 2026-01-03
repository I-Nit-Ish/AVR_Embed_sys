/*
 * rfid.c
 *
 * Created: 28-06-2016 12:24:23
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#include <util/delay.h>
#define F_CPU 1000000UL
void   usart_init();
void rx();
char b[]="20002CCCE828";
char a[];
#define rs 0
#define rw 1
#define en 2
void lcd_init();
void lcdcmd(char );
void lcddata(char );
char arr1[16]="GOD IS ONE";
char arr2[16]="BUT WHO BELIEVES";
int i;
int main()
{
	DDRA=0xff;
	DDRB=DDRB|(1<<0)|(1<<1)|(1<<2);
	lcd_init();
	usart_init();
	while(1)
	{
		
		rx();
		strngcmp(a[i],b[i]);
	}
	return 0;
}

void usart_init()
{
	UBRRL=0x33;//51
	UCSRB =UCSRB|(1<<RXEN);
	UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
}
void rx( )
{
	
	for(i=0;i<12;i++)
	{
		while( (UCSRA&(1<<RXC))==0);
		a[i]=UDR;
	}	
	a[i]='\0';
}
void strngcmp(int x)
{
	for(i=0;i<=12;i++)
	{
		if(a[i]==b[i])
		{
			lcd_init();
				lcdcmd(0x80);
				for(i=0;i<=9;i++)
				{
					lcddata(arr1[i]);
				}
				_delay_ms(500);
		}
		else
		{
				lcd_init();
				lcdcmd(0xc0);
				for(i=0;i<=15;i++)
				{
					lcddata(arr2[i]);
				}
				lcdcmd(0x01);
				_delay_ms(500);
		}
		
		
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
void lcd_init()
{
	DDRA=0xff;
	DDRB=DDRB|(1<<0)|(1<<1)|(1<<2);
	lcdcmd(0x38);
	lcdcmd(0x0e);
	lcdcmd(0x06);
}