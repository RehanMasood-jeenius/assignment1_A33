#include<stdio.h>
int main()
{
	int i,j=0,n;printf("enter how many positive no. u want to enter");
	scanf("%d",&n);int a[n];
	printf("enter no. and if find any negative so previous positive sum displayed");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		{
			continue;
		}else{j=j+a[i];
		}
	}
	printf("%d",j);
}
