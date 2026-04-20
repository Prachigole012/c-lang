#include<stdio.h>
void main(){
	int a=0,b=1,c,i=1,n=10;
	printf("fs:");
	
	for(; i<=n; i++){
		printf("%d\n",a);
		c=a+b;
		a=b;
		b=c;
	}
}