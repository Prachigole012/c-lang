#include<stdio.h>

int check(int n){
	if( n%3 == 0 && n%5 == 0){
		return 1;
	}else{
		return 0;
	}
}

void main(){
	int num;
	
	printf("enter any number:");
	scanf("%d",&num);
	
	if(check(num)){
		printf("the is true");
	}else{
		printf("is not true");
	}
	
}
