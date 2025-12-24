#include<lpc214x.h>
#define RS (1<<24)
#define EN (1<<25)

void delay()
{
    int i,j;
    for(i=0; i<100; i++)
    {
        for(j=0; j<100; j++);
    }
}
void pll()
{
    PLL0CON=0X01;
    PLL0CFG=0X24;
    PLL0FEED=0XAA;
    PLL0FEED=0X55;
    while(!(PLL0STAT&(1<<10)));
    PLL0CON=0X03;
    PLL0FEED=0XAA;
    PLL0FEED=0X55;
    VPBDIV=0X01;
}
void lcd_command(int cmd)
{
    IOCLR1 = 0x0FFF << 16;               
    IOSET1 = (cmd << 16);   
    IOCLR1 = RS;                    
    IOSET1 = EN;                   
    delay();
    IOCLR1 = EN;                    
    delay();
}

void lcd_data(char data)
{
    IOCLR1 = 0x0FFF << 16;
    IOSET1 = (data << 16);
    IOSET1 = RS;                    
    IOSET1 = EN;
    delay();
    IOCLR1 = EN;
    delay();
}

int main()
{  
    int i;
	char a[15];
    
    IODIR1 |= (0x0FFF << 16);
    pll();
    PINSEL0 |=0X00000005;
    U0LCR=0X83;
    U0DLL=0x87;
    U0DLM=0x01;
    U0LCR=0X03;

    while(1)
    {  
          lcd_command(0x0E);
	  lcd_command(0x38);
		  
   		  for(i=0;i<100;i++)
    	          {
		    while((U0LSR&(1<<0))==0);
            	    a[i]=U0RBR;

		    lcd_command(0x80+i);
		    lcd_data(i[a]);   
        	
		    delay();
    	  }   
    }
}
