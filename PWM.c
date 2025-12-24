#include<lpc214x.h>
void delay();
int main()
{
	PINSEL0 = 0X02;
	PWMPR = 0;
	PWMMR0 = 255;
	PWMMCR = (1<<1);
	PWMPCR = (1<<9);
	PWMLER = (1<<0);
	PWMTCR = (1<<0)|(1<<3);
	while(1)
	{
		PWMMR1 = 200;
		PWMLER = (1<<1);
		delay();
     }
}
void delay()
{
	int i,j;
	for(i=0;i<100;i++)
	{
		for(j=0;j<100;j++);
	}
 }