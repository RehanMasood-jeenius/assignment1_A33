#include <stdio.h>
void main(){
	int a,b,c=0;
	printf("write two no. to swap them  ");
	scanf("%d%d",&a,&b);
	printf("nos. before swapping %d %d",a,b);
	c=b;
	b=a;
	a=c;
	printf("nos. after swapping %d %d",a,b);
	
	
	
}
