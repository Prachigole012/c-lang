#include<stdio.h>
void main(){
	for(int i=0;i<=4;i++){
		for(int a=i;a>=0;a--){
			printf("%c",'A'+a);
		}
		printf("\n");
	}
}