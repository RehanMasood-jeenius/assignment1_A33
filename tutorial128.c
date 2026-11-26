#include <stdio.h>
int main()
{int i,j,k,l,m,n;
	printf("enter any three digit no. to find armstrong or not");
	scanf("%d",&i);
	j=i%10;
	k=i%100;
	l=k/10;
	m=i/100;
	n=(j*j*j)+(l*l*l)+(m*m*m);
	if(n==i){
		printf("%d is armstrong no.",i);
		
	}
	else{
		printf("its not a armstrong no.");
	}
}
