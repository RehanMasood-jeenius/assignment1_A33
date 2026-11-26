#include<stdio.h>
int main()
{
	int i,d,rev=0;
	printf("enter a no. to reverse it  ");
	scanf("%d",&i);
	for(;i!=0;)
	{
		d=i%10;
		rev=(rev*10)+d;
		i=i/10;
	}
	printf("no after reverse is=%d",rev);
	
	
}
