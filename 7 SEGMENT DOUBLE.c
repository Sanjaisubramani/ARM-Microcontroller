#include<lpc214x.h>
void delay();

void main()
{
	int x[10] = {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f}; 


	int a,b,i,j;
	IODIR0 = 0X00000FFF;

	for(i=0;i<90;i++)
	{	  		    
		for(j=0;j<40;j++)
		{
			a=i/10;
			IOSET0 = x[a]|0X00000200;
	  		delay();
			IOCLR0 = x[a]|0X00000200;
	   		delay();		   
		
			b=i%10;
			IOSET0 = x[b]|0X00000100;
	  		delay();
			IOCLR0 = x[b]|0X00000100;
	        delay();
		}
	 }
}		

void delay()
{
	int k,j;
	for(k=0;k<100;k++)
	{
		for( j=0;j<100;j++);
	}
}