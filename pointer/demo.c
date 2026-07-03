#include<stdio.h>
void main(){
    int a=10;
    int *b;

    b=&a;

    printf("A:%d\n",a);
    printf("B:%d\n",*b);

    a=99;

    printf("A:%d\n",a);
    printf("B:%d\n",*b);

    *b=271;

    printf("A:%d\n",a);
    printf("B:%d\n",*b);
}