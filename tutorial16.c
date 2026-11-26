#include <stdio.h>
void main(){
	int a,b;
	printf("enter two nos. to swap them  ");
	scanf("%d%d",&a,&b);
	printf("nos before swapping is= %d %d ",a,b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf("  nos after swap is =%d %d",a,b);
}
