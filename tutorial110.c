#include <stdio.h>
void main()
{
	float cm,m,p,c,e;
	printf("enter your maths,physics ,chemistry and entrance marks to calculate cutoff marks  ");
	scanf("%f%f%f%f",&m,&p,&c,&e);
	cm=m/2+p/2+c/2+e;
	printf("your cutoof is calculated as=%f ",cm);
	
	
}

