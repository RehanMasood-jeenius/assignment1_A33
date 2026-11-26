#include <stdio.h>
int main()
{
	int j,i,s=0,k=0;
	printf("enter any no. to have a sum of odd and even till that no.  ");
	scanf("%d",&i);
	for(j=1;j<=i;j++)
	{
		if(j%2==0){
			s=s+j;
			
		}
		else{
			k=k+j;
			
		}
	}printf("even sum=%d\n",s);
	printf("odd sum=%d ",k);
	
}
