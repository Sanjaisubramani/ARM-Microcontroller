#include <lpc214x.h>
void delay(int ms);
void pll_Init();

int main()
{
	IODIR0 = 0X0F;
	pll_Init();

    	while(1)
	{
	IOSET0 = (1<<0);
	delay(10);
	IOCLR0 = (1<<0);
	delay(10);
	}
}

void pll_Init()
{
	PLL0CON = 0X01;
	PLL0CFG = 0X24;
	PLL0FEED = 0XAA;
	PLL0FEED = 0X55;
	while((PLL0STAT&(1<<10))==0);
	PLL0CON = 0X03;
	PLL0FEED = 0XAA;
	PLL0FEED = 0X55;
	VPBDIV = 0X01;
}

void delay(int ms)
{
	T0CTCR =0X00;
	T0TCR =0X00;
	T0PR = 59999;
	T0TCR = 0X02;
	T0TCR = 0X01;
	while(T0TC<ms);
	T0TCR = 0X00;
	T0TC = 0;
}