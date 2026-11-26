#include <stdio.h>
void main(){
	float i,j,k,l,m;
	printf("enter marks of your maths ,physis and chemistry to calculate total and percentage   ");
	scanf("%f%f%f",&i,&j,&k);
	l=i+j+k;
	m=(l*100)/300;
	printf("your total is %f and percentage is %f ",l,m);	
}





