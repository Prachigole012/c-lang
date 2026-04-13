#include<stdio.h>
void main ()
{
	int a,b,c;
	printf("enter the value of a:");
	scanf("%d", &a);
	printf("enter the value of b:");
	scanf("%d", &b);
	printf("enter the value of c:");
	scanf("%d", &c);
	
	if(a>b){
		printf("max value is %d",a);
		if(a>c){
			printf("max value is %d",a);
		}
		else{
			printf("max value is %d",c);
		}
	}
	else{
		if(b>c){
			printf("max value is %d",b);
		}
		else{
			printf("max value is %d",c);
		}
	}
}