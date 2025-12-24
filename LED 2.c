#include<lpc214x.h>
void delay();

void main()
{

IODIR0 = 0X0000000F;

while(1)
	{
	IOSET0 = 0X00000001;
	delay();
	IOCLR0 = 0X00000001;
	delay();
	}
}

void delay()
{
	int k,j;
	for(k=0;k<300;k++)
	{
		for( j=0;j<300;j++);
	}
}