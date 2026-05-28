#include<stdio.h>
#include<string.h>

void main(){

    char password[100];
    
    int letter=0;
    int digit=0;
    int special=0;
    int length;

    printf("create your password:");
    scanf("%s",password);

    length = strlen(password);

    for(int i=0; password[i] != '\0'; i++){
        if((password[i] >= 'A' && password[i] <='Z') || (password[i] >='a' && password[i] <='z')){
            letter=1;
        }else if(password[i] >= '0' && password[i] <='9'){
            digit=1;
        }else{
            special=1;
        }
    }

    if(length >=6 && letter==1 && digit==1 && special==1){
        printf("your password is strong.");
    }else{
        printf("your password is not strong.");
    }

}