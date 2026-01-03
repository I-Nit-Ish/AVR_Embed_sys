#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd();
void lcddata( );
void lcd_init();
void lcdcmdbreak(unsigned char);
void lcddatabreak(unsigned char);
void init_timerascounter();
void count();
int main()
{
  init_timerascounter();
   lcd_init();
  while(1)
  {
  	count();
  }
return 0;
}
void init_timerascounter()
{
 DDRD=0xff;
 TCNT0=0;
 TCCR0=0x06;
}
void count()
{
   do{
       lcdcmdbreak(0x01);lcdcmdbreak(0x80);
	   lcddatabreak(TCNT0+48);
     } 
	 while( (TIFR&(1<<TOV0))==0);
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
