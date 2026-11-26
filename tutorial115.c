#include<stdio.h>
void main()
{
	float i,j,k,l,m,t;
	printf("enter your all five subject marks out of 100 to see the division u got  ");
	scanf("%f%f%f%f%f",&i,&j,&k,&l,&m);
	t=(i+j+k+l+m)/5;
	if(t<=100&&t>=60){
		printf("first division");
	}

	if(t<=60&&t>=30){
		printf("second divison");
		
	}	
	else{
		printf("third division");
	}	
	
		
	
	
}
