#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd(unsigned char );
void lcddata(unsigned char );
void lcd_init();
void lcdstring(unsigned char *);
void display();
int i;
int main()
{
  lcd_init();
  while(1)
  {
    display();
	lcdcmd(0x01);
  }
return 0;
}
void lcdstring(unsigned char  *x)
{
  while( *x !='\0')
  {
    lcddata(*x);
	x++;
  }
}
void display()
{
  lcdcmd(0x80); lcdstring("GOD IS ONE");
  lcdcmd(0xc0); lcdstring("BUT WHO BELIEVES");
  lcdcmd(0x90); lcdstring("OHHHHH GOD!!");
  lcdcmd(0xd0); lcdstring("NO ONE!!!!");
}

void lcd_init()
{
  DDRA=0xff;
  DDRB=DDRB|7;
  lcdcmd(0x38);
  lcdcmd(0x0E);
  lcdcmd(0x06);
  lcdcmd(0x01);
  lcdcmd(0x80);
}
void lcdcmd(unsigned char x)
{
  PORTA=x;
  PORTB=PORTB&~(1<<rs);//rs=0
  PORTB=PORTB&~(1<<rw);//rw=0
  PORTB=PORTB|(1<<en); //en=1
 _delay_ms(1);
  PORTB=PORTB&~(1<<en);//en=0
  _delay_ms(5);
}
void lcddata(unsigned char x)
{
  PORTA=x;
  PORTB=PORTB|(1<<rs);//rs=1
   PORTB=PORTB&~(1<<rw);//rw=0
  PORTB=PORTB|(1<<en); //en=1
 _delay_ms(1);
  PORTB=PORTB&~(1<<en);//en=0
  _delay_ms(100);
}
