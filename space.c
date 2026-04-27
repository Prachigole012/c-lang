#include<stdio.h>
void main(){
	for(int i=1;i<=5;i++){
		for(int j=i;j>1;j--){
			printf(" ");
		}
		for(int k=5;k>=i;k--){
			printf("%d",k);
		}
		printf("\n");
	}
}