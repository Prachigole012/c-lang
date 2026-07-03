#include<stdio.h>
void main(){
	int i,j,a,b;
	for(i=10; i>6; i--){
		for(j=i; j<10; j++){
			printf("_ ");
		}
	
	for(a=i; a>=6; a--){
			printf("%d ",a);
	}
		printf("\n");
	}
}

//10 9 8 7 6
//-  9 8 7 6
//-  - 8 7 6
//-  - - 7 6
//-  - - - 6
