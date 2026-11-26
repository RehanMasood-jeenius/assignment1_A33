#include <stdio.h>
int main()
{
	int i=1,j,k,n;
	printf("enter no. of terms u want to have square ");
	scanf("%d",&n);
	for(j=1;j<=n;j++)
	{
		k=i*i;i++;
		printf("%d ",k);

	}
}
