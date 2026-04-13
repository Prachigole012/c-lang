#include<stdio.h>
void main()
{
	int a,b,c,d;
	printf("enter the value of a:");
	scanf("%d", &a);
	printf("enter the value of b");
	scanf("%d", &b);
	printf("enter the value of c:");
	scanf("%d", &c);
	printf("enter the value of d:");
	scanf("%d", &d);
	
	if(a>b){
		printf("the max value is %d:",a);
		if(a>c){
			printf("the max value is %d",a);
		}
		}
		if (a>d){
			printf("the max value of %d",a);
		}
		else{
			printf("the max value of %d",d);
		}
	}
	else{
		if(b>c){
			printf("the max value is %d",b);
		}
		if (c>d){
			printf("the max value is %d",c);
		}
		else{
			printf("the max value is %d",d);
		}
		printf("the max value is %d:",b);
	}
}