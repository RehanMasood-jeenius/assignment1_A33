#include <stdio.h>
void main(){
	float h,m,s;
	printf("enter time in hours ,minutes and seconds   ");
	scanf("%f",&h);
	scanf("%f",&m);
	scanf("%f",&s);
	s=s+(m*60)+(h*3600);
	printf("total time in seconds is=%f ",s);
	
	
}
