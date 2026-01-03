#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
#define rs 0
#define rw 1
#define en 2
void lcdcmd();
void lcddata();
void lcd_init();
char a[]={'A','B','C','D','2'};
int i;
int main()
{
  lcd_init();
  //while(1)
  {
   for(i=0;i<=4;i++)
   {
   	PORTA=a[i];
   	lcddata();
   }
   //PORTA=0x01; lcdcmd();
  }
return 0;
}

void lcd_init()
{
  DDRA=0xff;
  DDRB=DDRB|7;
  //PORTA=0x38; lcdcmd();
  PORTA=0x0E; lcdcmd();
  //PORTA=0x06; lcdcmd();
  PORTA=0x01; lcdcmd();
  //PORTA=0x80; lcdcmd();
}
void lcdcmd()
{
  PORTB=PORTB&~(1<<rs);//rs=0
  PORTB=PORTB&~(1<<rw);//rw=0
  PORTB=PORTB|(1<<en); //en=1
 _delay_ms(1);
  PORTB=PORTB&~(1<<en);//en=0
  _delay_ms(5);
}
void lcddata()
{
  PORTB=PORTB|(1<<rs);//rs=1
   PORTB=PORTB&~(1<<rw);//rw=0
  PORTB=PORTB|(1<<en); //en=1
 _delay_ms(1);
  PORTB=PORTB&~(1<<en);//en=0
  _delay_ms(100);
}
