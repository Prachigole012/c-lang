#include<stdio.h>
void main(){
	int num=1;
	for(int i=1;i<=5;i++){
		for(int a=1;a<=i;a++){
			printf("%d",num);
			num++;
		}
		printf("\n");
	}
}