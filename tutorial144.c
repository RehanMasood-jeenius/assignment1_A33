#include<stdio.h>
int main()
{
	int i;float j;
	printf("enter the unit u consumed   ");
	scanf("%d",&i);
	if(i<=200&&i>=0)
	{
		j=i*0.5;printf("%f",j);
	}
	if(i>=210&&i<=400){
		j=(i*0.65)+100;printf("%f",j);
	}if(i>=401&&i<=600)
	{
		j=(0.8*i)+230;printf("%f",j);
	}if(i>=600)
	{
		j=(i*125)+425;printf("%f",j);
	}

}
