#include<stdio.h>
void main(){

    int a,b,c;

    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    int *p, *q;

    p = &a;
    q = &b;

    //before swaping
    printf("A:%d\n",*p);
    printf("B:%d\n",*q);

    c= *p;
    *p= *q;
    *q= c;

    // after swape

    printf("A:%d\n",c);
    printf("B:%d",*p);
}

// void main(){

//     int a,b,c;
//     int *p,*q;

//     printf("Enter the value of a:");
//     scanf("%d",&a);

//     printf("Enter the value of b:");
//     scanf("%d",&b);

//     p=&a;
//     q=&b;


//     //before swape

//     printf("a=%d\n",a);
//     printf("b=%d\n",b);

//     //after swap
    
//     c=*p; c=a
//     *p=*q; a=b
//     *q=c;    b=c

//     printf("a=%d\n",a);
//     printf("b=%d",b);
// }