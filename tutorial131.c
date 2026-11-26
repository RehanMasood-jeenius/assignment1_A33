#include<stdio.h>
int main()
{
	int i,sum=0,f;
	
	printf("enter any no. to have sum of its digit   ");
	scanf("%d",&i);f=i;
	for(;i!=0;)
	{
		sum=sum+(i%10);
		i=i/10;
		
	}
	printf("sum of digits of %d is=%d",f,sum);
	
}
