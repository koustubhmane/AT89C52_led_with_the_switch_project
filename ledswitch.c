#include<reg51.h>
sbit led=P1^7;
sbit sw=P1^1;

void main()
{
	led=0;
	while(1)
	{
		if(sw==0)
		{
			led=1;
		}
		else
		{
			led=0;
		}
	}
}