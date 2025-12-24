#include<lpc214x.h>
void delay();

void main()
{
	int led[10] = {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f};
	IODIR0 = 0X000000FF;

	while(1)
	{
		int i;
		for(i=0;i<10;i++)
		{
			IOSET0 = led[i];
			delay();
			IOCLR0 = led[i];
			delay();
		}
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