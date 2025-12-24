#include <lpc214x.h>

void delay();

int main() 
{
    unsigned int a[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};
    unsigned int i, j, c, b, d, e;

    IODIR0 = 0x0000FFFF;  

    while (1) 
	{
        for (i = 0; i <= 9999; i++) 
		{ 
            b = (i / 1) % 10;
            c = (i / 10) % 10;
            d = (i / 100) % 10;
            e = (i / 1000) % 10;

            for (j = 0; j < 50; j++) 
			{
                IOCLR0 = 0x0000FFFF;          
                IOSET0 = a[e] | (1 << 8);  
                delay();

                IOCLR0 = 0x0000FFFF;
                IOSET0 = a[d] | (1 << 9);  
                delay();

                IOCLR0 = 0x0000FFFF;
                IOSET0 = a[c] | (1 << 10); 
                delay();

                IOCLR0 = 0x0000FFFF;
                IOSET0 = a[b] | (1 << 11); 
                delay();
            }
        }
    }
}

void delay() {
    unsigned int j, k;
    for (j = 0; j < 400; j++)
        for (k = 0; k < 400; k++);
}
