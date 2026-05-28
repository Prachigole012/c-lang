#include<stdio.h>

void main(){
    char str[1000];
    int i;

    printf("Enter any string: ");
    scanf("%s",&str);

    for(i=0; str[i]!='\0'; i++){
        if(str[i]>='A' && str[i]<='Z'){
            str[i] = str[i] + 32;
        }
        else if(str[i]>='a' && str[i]<='z'){
            str[i] = str[i] - 32;
        }
    }

    printf("Toggle case string: %s", str);
}