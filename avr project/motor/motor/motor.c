/*
 * motor.c
 *
 * Created: 23-06-2016 12:41:39
 *  Author: Nitish Deogam
 */ 


#include <avr/io.h>
#include<util/delay.h>
#define F_CPU1000000UL


int main(void)
{
	DDRA=0xff;
    while(1)
    {
        PORTA=0b00000101;
    }
	return 0   ;  
}