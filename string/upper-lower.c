#include<stdio.h>
void main(){

    char name[100];
    printf("Enter ur name:");
    scanf("%s",&name);

    for(int i=0; name[i] != '\0'; i++){
        if(name[i]>='a' && name[i]<'z'){
            name[i]= name[i]-32;
        }else if(name[i]>='A' && name[i]<='Z'){
            name[i]=name[i]+32;
        }
    }
    printf("ur name is %s",name);
}