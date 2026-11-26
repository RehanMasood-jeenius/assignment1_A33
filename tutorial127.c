#include <stdio.h>
int main()
{
	int x,s,n=0;
	printf("enter any no. to check whether its prime or not  ");
	scanf("%d",&x);
	for(s=2;s<=x;s++)
	{
		if(x%s==0){
			n++;
		          }
		
	}if(n==1){
		printf("%d is a prime no.  ",x);
		
	}
	else{
		printf("%d is not a prime .",x);
	}
}
