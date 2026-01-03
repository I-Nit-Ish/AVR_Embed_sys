#define F_CPU 1000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd();
void lcddata();
void lcdcmdbreak(char );
void lcddatabreak(char );
void counter_init();
void lcd_init();
void convert(int );
int main()
{
  counter_init();
  lcd_init();
  while(1)
  {
    do{
	    convert(TCNT0);
	  }while( (TIFR&(1<<TOV0))==0);
  }
 
return 0;
}
void convert(int a)//253
{
   unsigned char pos=0x83;
   int a1,i;
   for(i=0;i<=3;i++)
   {
     lcdcmdbreak(pos);
     a1=a%10;//3//5//2//0
	 a=a/10; //25//2//0//0
	 lcddatabreak(a1+48);  //0253
	 pos--; //82//81
   }
     

}
void counter_init()
{
  TCCR0=0x06;
  TCNT0=0;
}
/*
void lcdwrite(char *p)
{
   while( *p != '\0')
   {
     lcddatabreak( *p);
	 p++; 
   }
}
*/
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
	_delay_ms(50);
}
