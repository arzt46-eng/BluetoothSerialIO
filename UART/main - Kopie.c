#include <atmel_start.h>

/* uC: ATMEGA88 */

#include <avr/io.h>
#include <avr/interrupt.h>
#include <util/delay.h>
int main(void)
{
	atmel_start_init();
	
	/* 	7		6		5		4		3		2		1		0		    */
	/*PRTWI	| PRTIM2|PRTIM0|	-	| PRTIM1 | PRSPI | PRUSART0 |PRADC = PRR*/
	/* R/W  |  R/W  |  R/W |    R   |  R/W   |  R/W  |  R/W     | R/W       */
	/*  0   |   0   |   0  |    0   |   0    |   0   |   0      |  0        */
	
	/*manual said that Bit5 has to be deleted */
	PRR &= ~(1<<PRTIM0)
	
	/* Ports PD5 and PD6 as to be set to one (what mean as Output) to activate the voltage driver*/
	DDRD |= (1<<DDD5)|(1<<DDD6);
	
	TCCR0A |=(1<<COM0A1)|(1<<COM0A0)|(1<<COM0B1)|(1<<COM0B0)|(1<<WGM00)|(1<<WGM01);
	TCCR0B |=(1<<CS00);
	OCR0A =30;

	uint8_t val1=100;
	
	while(1)
	{
		
		
		OCR0A =  255;
		_delay_ms(val1);
		OCR0A =  240;
		_delay_ms(val1);
		OCR0A =  220;
		_delay_ms(val1);
		OCR0A =  190;
		_delay_ms(val1);
		OCR0A =  140;
		_delay_ms(val1);
		OCR0A =  90;
		_delay_ms(val1);
		OCR0A =  30;
		_delay_ms(100);
		//TODO:: Please write your application code
	}
}