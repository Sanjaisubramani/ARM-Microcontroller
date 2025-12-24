#include <lpc214x.h>

void delay();

int main()
{
    IO0DIR = 0x000000F8;   

    while(1)
    {
        if((IO0PIN & 0x00000001) == 0)   
        {
            IOSET0 = 0x00000008;        
            delay();
            IOCLR0 = 0x00000008;       
            delay();
        }

        else if((IO0PIN & 0x00000002) == 0) 
        {
            IOSET0 = 0x00000008; 
			delay();
            IOCLR0 = 0x00000008; 
			delay();

            IOSET0 = 0x00000010; 
			delay();
            IOCLR0 = 0x00000010; 
			delay();

            IOSET0 = 0x00000020; 
			delay();
            IOCLR0 = 0x00000020; 
			delay();
        }

        else if((IO0PIN & 0x00000004) == 0) 
        {
            IOCLR0 = 0x000000F8;  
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
