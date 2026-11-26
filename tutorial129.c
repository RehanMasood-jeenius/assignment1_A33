#include<stdio.h>
int main()
{
int i,d,f,rev=0;
printf("enter a no.. to know whteher its a palindrome or not  ");
scanf("%d",&i);
f=i;
for(;i>0;)
{
d=i%10;
rev=(rev*10)+d;
i=i/10;
	
}
if(rev==f){
	printf("no is a palindrome");
	
}else {
	printf("not a palindrome");
}



}
