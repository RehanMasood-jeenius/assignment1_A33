#include <stdio.h>
void main(){
	int h,m,s;
	printf("enter the second to convert it into clock time   ");
	scanf("%d",&s);
	h=s/3600;
	m=s/60;
	s=s%3600+s%60;
	printf("its %dhours  %dmin and %d seconds",h,m,s);
	
	
	
}
