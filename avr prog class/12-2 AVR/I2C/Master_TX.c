#define F_CPU 8000000UL
#include<avr/io.h>
#include<util/delay.h>
void usart_init();
void i2c_start();
void i2c_address();
void i2c_data();
void txstring(char *);
int main()
{
  usart_init();
  i2c_start();
  i2c_address();
  while(1)
  {
  	i2c_data();
  }
return 0;
}


void i2c_start()
{
  TWCR=TWCR|(1<<TWINT)|(1<<TWEA)|(1<<TWEN)|(1<<TWSTA);
  while(( TWCR&(1<<TWINT))==0);
  switch(TWSR)
  {
    case 0x08: 
	        txstring("A START condition has been transmitted\r");
			break;
    default: txstring("ERROR in START condition\r");
  }
}

void i2c_address()
{ 
   TWDR=0x40;
   TWCR=TWCR|(1<<TWINT)|(1<<TWEA)|(1<<TWEN);
   while(( TWCR&(1<<TWINT))==0);
   switch(TWSR)
   {
     case 0x18: txstring("SLA+W has been transmitted ACK has been received\r");
                break;
	 case 0x20: txstring("SLA+W has been transmitted NACK has been received\r");
                break;
	default:    txstring("ERROR in SLA+W\r");
   }
  
}
void i2c_data()
{
  TWDR='A';
  TWCR=TWCR|(1<<TWINT)|(1<<TWEA)|(1<<TWEN);
   while(( TWCR&(1<<TWINT))==0);
   switch(TWSR)
   {
     case 0x28: txstring("DATA has been transmitted ACK has been received\r");
                break;
	 case 0x30: txstring("DATA has been transmitted NACK has been received\r");
                break;
	default:    txstring("ERROR in DATA Transmission\r");
   }

}
void txstring(char *x)
{
 while(*x)
 {
   UDR=*x;
   while(( UCSRA&(1<<UDRE))==0);
   x++;
   _delay_ms(100);
 }
}
void usart_init()
{
  UCSRB=UCSRB|(1<<TXEN);
  UCSRC=UCSRC|(1<<URSEL)|(1<<UCSZ1)|(1<<UCSZ0);
  UBRRL=0x33;
}










