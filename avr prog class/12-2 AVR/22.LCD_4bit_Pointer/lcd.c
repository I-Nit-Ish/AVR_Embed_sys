#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void display();
void lcdcmd();
void lcddata();
void lcdwrite(char *);
void lcdcmdbreak(char );
void lcddatabreak(char );
void lcd_init();
int main()
{
  lcd_init();
  while(1)
  {
    display();
  }
return 0;
}
void display()
{
    lcdcmdbreak(0x80);
	lcdwrite("CETPA INFOTECH");
	lcdcmdbreak(0xc0);
	lcdwrite("PRIVATE LIMITED");
	lcdcmdbreak(0x01);
	_delay_ms(500);
}
void lcdwrite(char *p)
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
