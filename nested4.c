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
	
	if(a>=b){
		if(a>=c){
			printf("the max value of %d is",a);
			if(a>=d){
				printf("the max value of %d is",a);
			}else{
				printf("the max value of %d is",d);
			}
		}else{
			printf("the max value of %d is",c);
		}
	}else{
		if(b>=c){
			printf("the max value of %d is",b);
			if(b>=d){
				printf("the max value of %d is",b);
			}else{
				printf("the max value of %d is",d);
			}
		}else{
			printf("the max value of %d is",b);
		}
}
}