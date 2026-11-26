#include<stdio.h>
int main()
{
	int i,j,k;
	printf("Enter the no. of terms  ");
	scanf("%d",&i);k=2*i;
	for(j=2;j<=k;){
		
		printf("%d\t",j);
		j=j+2;
	}
}
