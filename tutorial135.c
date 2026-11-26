#include<stdio.h>
int main()
{
	int n,d,k,l,m,rev=0,sum=0;
	printf("enter any no. to have sumof digit till it reaches 1 digit  ");
	scanf("%d",&n);
	for(;n!=0;){
		d=n%10;
		sum=sum+d;
		n=n/10;
		
	}if(sum/10!=0)
	{
		for(;sum!=0;){
			l=sum%10;
			rev=rev+l;
			sum=sum/10;
			
		}printf("%d",rev);
	}
	else{
		printf("%d",sum);
	}
}
