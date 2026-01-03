#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void display();
void lcdcmd();
void lcddata();
void lcdwrite(char *);
void lcdcmdbreak(char );
void lcddatabreak(char );
void lcd_init();
void keycheck();
#define col0 4
#define col1 5
#define col2 6
#define col3 7
#define rs 0
#define rw 1
#define en 2
int main()
{
  lcd_init();
  while(1)
  {
  	keycheck();
 }
return 0;
}
void keycheck()
{
    PORTA=PORTA&~(1<<col0);
  	PORTA=PORTA|(1<<col1)|(1<<col2)|(1<<col3);
  	if( !(PINA&(1<<0)))
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 7 is pressed");
  	}
	else if( (PINA&(1<<1))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 4 is pressed");
  	}
	else if( (PINA&(1<<2))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 1 is pressed");
  	}
	else if( (PINA&(1<<3))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key ON is pressed");
  	}


    PORTA=PORTA&~(1<<col1);
  	PORTA=PORTA|(1<<col0)|(1<<col2)|(1<<col3);
  	if( (PINA&(1<<0))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 8 is pressed");
  	}
	else if( (PINA&(1<<1))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 5 is pressed");
  	}
	else if( (PINA&(1<<2))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 2 is pressed");
  	}
	else if( (PINA&(1<<3))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 0 is pressed");
  	}

	PORTA=PORTA&~(1<<col2);
  	PORTA=PORTA|(1<<col0)|(1<<col1)|(1<<col3);
  	if( (PINA&(1<<0))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 9 is pressed");
  	}
	else if( (PINA&(1<<1))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 6 is pressed");
  	}
	else if( (PINA&(1<<2))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key 3 is pressed");
  	}
	else if( (PINA&(1<<3))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key = is pressed");
  	}
	

	PORTA=PORTA&~(1<<col3);
  	PORTA=PORTA|(1<<col0)|(1<<col1)|(1<<col2);
  	if( (PINA&(1<<0))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key / is pressed");
  	}
	else if( (PINA&(1<<1))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key * is pressed");
  	}
	else if( (PINA&(1<<2))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key - is pressed");
  	}
	else if( (PINA&(1<<3))==0 )
  	{ 
   	 
	 	lcdcmdbreak(0x01); lcdcmdbreak(0x80);
		lcdwrite("key + is pressed");
  	}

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
  PORTA=0x0f;
  DDRA=0xf0;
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
