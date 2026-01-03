#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void lcdcmd();
void lcddata();
void lcd_init();
void lcddisplay();
int main()
{
   DDRA=0xff;
   DDRB=DDRB|(1<<0)|(1<<1)|(1<<2);
   lcd_init();
   while(1)
   {
   	lcddisplay();
	PORTA=0x01; lcdcmd();
   }
return 0;
}


void lcddisplay()
{
   PORTA='A'; lcddata();
   PORTA='B'; lcddata();
   PORTA='C'; lcddata();
   PORTA='D'; lcddata();
   PORTA='2'; lcddata();
}
void lcd_init()
{
   PORTA=0x38; lcdcmd();
   PORTA=0x0e; lcdcmd();
   PORTA=0x06; lcdcmd();
   PORTA=0x01; lcdcmd();
   PORTA=0x80; lcdcmd();
}

void lcdcmd()
{
   PORTB=PORTB&~(1<<0);	//rs=0
   PORTB=PORTB&~(1<<1);	//rw=0
   PORTB=PORTB|(1<<2);	//en=1
   _delay_ms(2);
   PORTB=PORTB&~(1<<2);	//en=0
    _delay_ms(2);
}
void lcddata()
{
   PORTB=PORTB|(1<<0);	//rs=1
   PORTB=PORTB&~(1<<1);	//rw=0
   PORTB=PORTB|(1<<2);	//en=1
   _delay_ms(2);
   PORTB=PORTB&~(1<<2);	//en=0
   _delay_ms(100);
}
