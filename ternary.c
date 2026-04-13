#include<stdio.h>
void main()
{
	int a,b,c;
	printf("enter the value of a");
	scanf("%d",&a);
	printf("enter the value of b");
	scanf("%d",&b);
	printf("enter the value of c");
	scanf("%d",&c);
	
	(a<b)
	 ?(a<c)
	 ?printf("the min value is %d",a)
	 :printf("the min value is %d",c)
	 :(b<c)
	 ?printf("the min value is %d",b)
	 :printf("the min value is %d",c);
	 
	 
}