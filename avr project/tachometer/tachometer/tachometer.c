/*
 * tachometer.c
 *
 * Created: 07-07-2016 12:26:03
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#define F_CPU8000000UL
#include<util/delay.h>
void rpm(int );
void convert(float );
int main()
{
	 TCCR0=0x06;
	 TCNT0=0;
	 DDRD=0xff;
	 while(1)
	 {
		 do{
			 rpm(TCNT0);
		 }while( (TIFR&(1<<TOV0))==0);
	 }
	return 0;
}
 void rpm(int a)
 {
	 float radpm;
	 radpm=a/60;
	 convert(radpm);
	 
 }
 void convert(float b)//253
 {
	 unsigned char pos=0x83;
	 float a1,i;
	 for(i=0;i<=3;i++)
	 {
		 lcdcmdbreak(pos);
		 a1=b%10;//3//5//2//0
		 b=b/10; //25//2//0//0
		 lcddatabreak(a1+48);  //0253
		 pos--; //82//81
	 }
 }