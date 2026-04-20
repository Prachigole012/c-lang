#include<stdio.h>
void main(){
	int a=0,b=1,c,i=1,n=10;
	printf("fs:");
	
	do{
		printf("%d\t",a);
		c=a+b;
		a=b;
		b=c;
		
		i++;
	}while(i<=n);
}