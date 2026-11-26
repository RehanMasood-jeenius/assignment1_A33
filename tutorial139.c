#include<stdio.h>
int main()
{
	float i,j,k,n;float s,l;
	printf("enter no. of terms  ");
	scanf("%f",&n);
	for(i=1;i<=n;i++)
	{
	    j=1;
		for(k=i;k>0;k--)
		{
			j=j*k;
		}l=i/j;
		s=s+l;
		
	}printf("%f",s);
	
	
}
