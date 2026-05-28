#include<stdio.h>

int cube(int n){
	return n*n*n;
}

void main(){
	
	int num,ans;
	printf("enter any number: ");
	scanf("%d",&num);
	
	ans= cube(num);
	
	printf("cube is %d",ans);
	
}
