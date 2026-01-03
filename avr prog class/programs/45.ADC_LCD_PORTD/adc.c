#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd();
void lcddata();
void lcdcmdbreak(char );
void lcddatabreak(char );
void lcd_init();
void adc_init();
void adc_conversion();
void convert(int );
int main()
{
  adc_init();
  lcd_init();
  while(1)
  {
  	adc_conversion();
  }
return 0;
}
void adc_conversion()
{
   ADCSRA=ADCSRA|(1<<ADSC);
   while( (ADCSRA&(1<<ADIF))==0);//wait here
   convert(ADC/4);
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
void adc_init()
{
  DDRD=0xff;
  ADMUX=0xc0;
  ADCSRA=0xA7;
}

void lcd_init()
{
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
