#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd();
void lcddata( );
void lcd_init();
void lcdstring(unsigned char *);
void display();
void lcdcmdbreak(unsigned char);
void lcddatabreak(unsigned char);
int i;
int main()
{
  lcd_init();
  while(1)
  {
    display();
	lcdcmdbreak(0x01);
  }
return 0;
}
void lcdstring(unsigned char  *x)
{
  while( *x !='\0')
  {
    lcddatabreak(*x);
	x++;
  }
}
void display()
{
  lcdcmdbreak(0x80); lcdstring("GOD IS ONE");
  lcdcmdbreak(0xc0); lcdstring("BUT WHO BELIEVES");
  lcdcmdbreak(0x90); lcdstring("OHHHHH GOD!!");
  lcdcmdbreak(0xd0); lcdstring("NO ONE!!!!");
}

void lcd_init()
{
  DDRD=0xff;
  lcdcmdbreak(0x02);
  lcdcmdbreak(0x28);
  lcdcmdbreak(0x0E);
  lcdcmdbreak(0x06);
  lcdcmdbreak(0x01);
}
void lcdcmdbreak(unsigned char x)
{
  PORTD=x & 0xf0;
  lcdcmd();
  PORTD= (x<<4) & 0xf0;
  lcdcmd();  
}
void lcddatabreak(unsigned char x)
{
  PORTD=x & 0xf0;
  lcddata();
  PORTD= (x<<4) & 0xf0;
  lcddata();
}
void lcddata()
{
 PORTD=PORTD|(1<<rs);//rs=1
   PORTD=PORTD&~(1<<rw);//rw=0
  PORTD=PORTD|(1<<en); //en=1
 _delay_ms(1);
  PORTD=PORTD&~(1<<en);//en=0
  _delay_ms(100);
}
void lcdcmd()
{
  PORTD=PORTD&~(1<<rs);//rs=0
  PORTD=PORTD&~(1<<rw);//rw=0
  PORTD=PORTD|(1<<en); //en=1
 _delay_ms(1);
  PORTD=PORTD&~(1<<en);//en=0
  _delay_ms(5);
}
