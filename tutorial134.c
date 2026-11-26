#include<stdio.h>
int main()
{
	
		int i=0,j=1,ne,k;
	printf("enter no. of terms to print fibonacci   ");
	int n;
	scanf("%d",&n);
	
	for(k=1;k<=n;k++){
		printf("%d",i);
		
		 ne=i+j;
		j=i;
		i=ne;
		
		
		
	}
	
}
	
	
