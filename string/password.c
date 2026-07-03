#include<stdio.h>
#include<string.h>

void main(){
    char pass[100];
    int length;
    int letter=0;
    int special=0;
    int digit=0;

    printf("Enter the password:");
    scanf("%s",pass);

    length=strlen(pass);

    for(int i=0; pass[i] != '\0'; i++){
        if((pass[i]>='A' && pass[i]<='Z') || (pass[i]>='a' && pass[i]<='z')){
            letter=1;
        }else if(pass[i]>='0' && pass[i]<='9'){
            digit=1;
        }else{
            special=1;
        }
    }
    if(length>=6 && letter==1 && digit==1 && special==1){
        printf("ur pass is strong.");
    }else{
        printf("ur pass is not strong.");
    }
}