#include<stdio.h>

int length(char str[]){
	int i;
	
	for(i=0; str[i] != '\0'; i++){
	}
	return i;
}

void main(){
	
	char str[100];
	int len;
	
	printf("enter ur string: ");
	scanf("%s",str);
	
	
	len =length(str);
	printf("your length is %d",len);
	
}
