#include<stdio.h>
void main(){
	int i=1,n;
	printf("enter the vlue");
	scanf("%d",&n);
	
	for(; i<=n; i++){
		
		printf("\n%dx%d=%d",n,i,n*i);
	}
}
