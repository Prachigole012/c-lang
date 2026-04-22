#include<stdio.h>
void main(){
	for(int i=1;i<=5;i++){
		for(int a=5;a>=i;a--){
			if(a%2!=0){
				printf("1");
			}else{
				printf("0");
			}
		}
		printf("\n");
	}
}