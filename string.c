#include<stdio.h>

void main(){
    char str[100];
    int i;

    printf("Enter any string: ");
    scanf("%s",str);

    for(i=0; str[i]!='\0'; i++){
    	str[i] -=32;
    }

    printf("Uppercase string: %s", str);
}                                                 
