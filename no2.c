#include<stdio.h>
void main()
{
	int a,b;
	printf("enter the value of a:");
	scanf("%d", &a);
	printf("enter the value of b:");
	scanf("%d", &b);
	
	if (a>b){
		printf("the max value is %d:",a);
	}
	else {
		printf("the max value is %d:",b);
	}
}