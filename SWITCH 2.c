#include <lpc214x.h>

void delay();

int main()
{
    IODIR0 = 0xFFFFFFF0;
	IODIR0=~(0X0F);   

    while(1)
    {
        if((IOPIN0&0x00000001) == 0)   
        {
            IOSET0 = 0x00000040;        
            delay();
            IOCLR0 = 0x00000040;       
            delay();
        }

    	else if(((IOPIN0&0x00000002) == 0)||((IOPIN0&0x00000004) == 0))   
        {
            IOSET0 = 0x00000080;        
            delay();
            IOCLR0 = 0x00000080;       
            delay();
        }

		else if(((IOPIN0&0x00000008) == 0)&&((IOPIN0&0x00000010) == 0))   
        {
            IOSET0 = 0x00000100;        
            delay();
            IOCLR0 = 0x00000100;       
            delay();
        }

		else if((IOPIN0&0x00000020) == 0)   
        {
            IOSET0 = 0x00000000;        
            delay();
        }
    }
}

void delay()
{
    unsigned int i, j;
    for(i = 0; i < 1000; i++)
	{
       for(j = 0; j < 1000; j++);
	}
}
