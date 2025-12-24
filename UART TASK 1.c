#include <lpc214x.h>
void pll_Init();

int main()
{
	int i;
	char d[6] = {"SANJAI"};
	
	pll_Init();
	PINSEL0 =0X05;
	U0LCR = 0X83;
	U0DLL = 0X87;
	U0DLM = 0X01;
	U0LCR = 0X03;

	while(1)
	{
		for(i =0;i<7;i++)
		{
		   U0THR = d[i];
		   while((U0LSR & (1<<5)) ==0);
		}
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