#include <lpc214x.h>
#define rs (1<<25)
#define	en (1<<26)

void delay();
void LCD_cmd(char cmd);
void LCD_data(char data);

int main()
{
    int a, b;
    char s[] = {"SANJAI"};
    char p[] = {"PUMO"};   

    IODIR1 = 0xFFFFFFFF;   

    LCD_cmd(0x0E);     
    LCD_cmd(0x38);   

    for(a = 0; s[a] != '\0'; a++)
    {
        LCD_cmd(0x80+a);
		LCD_data(s[a]);   
        delay();
    }
   
    for(b = 0; p[b] != '\0'; b++)
    {
        LCD_cmd(0xC0+b);
		LCD_data(p[b]);   
        delay();
    }
}

void LCD_cmd(char cmd)
{
    IOCLR1 = (0xFFF<<16);
	IOSET1 = (cmd<<16);
	IOCLR1 = rs;        
    IOSET1 = en;         
    delay();
    IOCLR1 = en;        
    delay();
}

void LCD_data(char data)
{
    IOCLR1 = (0xFFF<<16);
	IOSET1 = (data<<16);
	IOSET1 = rs;        
    IOSET1 = en;         
    delay();
    IOCLR1 = en;        
    delay();
}

void delay()
{
    unsigned int i, j;
    for(i = 0; i < 200; i++)
	{
        for(j = 0; j < 200; j++);
	}
}
