#include<stdio.h>
void main(){
	int a=0,b;
	printf("enter the value");
	scanf("%d",&b);
	
	do{
		printf("%d\n",a);
		a+=2;
		
	}while(a<=b);
}