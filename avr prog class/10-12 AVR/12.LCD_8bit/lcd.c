#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void lcdcmd();
void lcddata();
void lcd_init();
int main()
{
  lcd_init();
  while(1)
  {
   PORTA='A';
   lcddata();

  PORTA='B';
   lcddata();

  PORTA='C';
  lcddata();
  PORTA=0x01;
  lcdcmd();
  
  }
return 0;
}










void lcd_init()
{
  DDRA=0xff;
  DDRB=DDRB|7;
  PORTA=0x38; lcdcmd();
  PORTA=0x0E; lcdcmd();
  PORTA=0x06; lcdcmd();
  PORTA=0x01; lcdcmd();
  PORTA=0x80; lcdcmd();
}
void lcdcmd()
{
  PORTB=PORTB&~(1<<0);//rs=0
  PORTB=PORTB&~(1<<1);//rw=0
  PORTB=PORTB|(1<<2); //en=1
 _delay_ms(1);
  PORTB=PORTB&~(1<<2);//en=0
  _delay_ms(5);
}
void lcddata()
{
  PORTB=PORTB|(1<<0);//rs=1
   PORTB=PORTB&~(1<<1);//rw=0
  PORTB=PORTB|(1<<2); //en=1
 _delay_ms(1);
  PORTB=PORTB&~(1<<2);//en=0
  _delay_ms(5);
}
