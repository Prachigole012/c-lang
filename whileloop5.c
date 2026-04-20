#include<stdio.h>
void main(){
	int a,b;
	printf("enter the year");
	scanf("%d", &a);
	printf("enter the year");
	scanf("%d", &b);
	
	while(a<=b){
		printf("%d\n",a);
		a+=0004;
	}
}