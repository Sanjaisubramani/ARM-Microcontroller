#include <lpc214x.h>
void delay_us(int us);
void delay_ms(int ms);
void pll_Init(void);

int main()
{
	IODIR0 = 0X0F;
	pll_Init();

     while(1)
	{
	IOSET0 = (1<<0);
	delay_us(1000);
	IOCLR0 = (1<<0);
	delay_us(19000);
	delay_ms(1000);

	IOSET0 = (1<<0);
	delay_us(1500);
	IOCLR0 = (1<<0);
	delay_us(18500);
	delay_ms(1000);

	IOSET0 = (1<<0);
	delay_us(2000);
	IOCLR0 = (1<<0);
	delay_us(18000);
	delay_ms(1000);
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

void delay_us(int us)
{
	T0CTCR =0X00;
	T0TCR =0X00;
	T0PR = 59;
	T0TCR = 0X02;
	T0TCR = 0X01;
	while(T0TC<us);
	T0TCR = 0X00;
	T0TC = 0;
}

void delay_ms(int ms)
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