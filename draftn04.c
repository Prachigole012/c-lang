#include<stdio.h>
void main()
{
	int a,b,c,d;
	printf("enter the value of a:");
	scanf("%d", &a);
	printf("enter the value of b:");
	scanf("%d", &b);
	printf("enter the value of c:");
	scanf("%d", &c);
	printf("enter the value of d:");
	scanf("%d", &d);
	
	if(a>b){
		printf("the max value of a>b is %d",a);
		if(b>c){
			printf("the max value of b<c is %d",b);
		}
			else{
			printf("the max value of c<b is %d",c);
		}
		if (c>d){
			printf("the max value of c>d is %d",c);
		}
		else{
			printf("the max value of d<c is %d",d);
		}
		if(b>c){
			printf("the max value of b>c is %d",b);
		}
		else{
			printf("the max value of c>b is %d",c);
		}
		if (c>d){
			printf("the max value of c>d is %d",c);
		}
		else{
			printf("the max value of d>c is %d",d);
		}
		printf("the max value of b<c is %d",b);
    }
}
                                                                                         