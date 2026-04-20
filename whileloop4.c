#include<stdio.h>
void main(){
	int a,b=1;
	printf("enter the value");
	scanf("%d", &a);
	
	while(a>=b){
		printf("%d\n",a);
		a-=2;
	}
}