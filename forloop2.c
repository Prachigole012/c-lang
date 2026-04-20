#include<stdio.h>
void main(){
	int a,b=1;
	printf("enter the value");
	scanf("%d",&a);
	
	for(; b<=a; a--){
	    printf("%d\n",a);
	}
}