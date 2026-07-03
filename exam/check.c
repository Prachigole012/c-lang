#include<stdio.h>
void main(){
	int n;
	
	printf("Enter a number:");
	scanf("%d",&n);
	
	if((n % 3==0) && (n % 5==0)){
		printf("it is a divisible of 3 and 5.");
	}else{
		printf("It is not divisible of 3 and 5.");
	}
}
