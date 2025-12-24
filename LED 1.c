#include<lpc214x.h>
void delay();

void main()
{

IODIR0 = 0X00000FFF;

while(1)
	{
	IOSET0 = 0X00000001;
	delay();
	IOCLR0 = 0X00000001;
	delay();
	IOSET0 = 0X00000002;
	delay();
	IOCLR0 = 0X00000002;
	delay();
	IOSET0 = 0X00000004;
	delay();
	IOCLR0 = 0X00000004;
	delay();
	IOSET0 = 0X00000008;
	delay();
	IOCLR0 = 0X00000008;
	delay();
	IOSET0 = 0X00000010;
	delay();
	IOCLR0 = 0X00000010;
	delay();
	IOSET0 = 0X00000020;
	delay();
	IOCLR0 = 0X00000020;
	delay();
	IOSET0 = 0X00000040;
	delay();
	IOCLR0 = 0X00000040;
	delay();
	IOSET0 = 0X00000080;
	delay();
	IOCLR0 = 0X00000080;
	delay();
	IOSET0 = 0X00000100;
	delay();
	IOCLR0 = 0X00000100;
	delay();
	IOSET0 = 0X00000200;
	delay();
	IOCLR0 = 0X00000200;
	delay();
	}
}

void delay()
{
	int k,j;
	for(k=0;k<500;k++)
	{
		for( j=0;j<500;j++);
	}
}