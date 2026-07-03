#include<stdio.h>
void main(){
    int arr[100],n;

    printf("Enter the size of array:");
    scanf("%d",&n);

    printf("Enter the array's element:\n");
    for(int i=0; i<n; i++){
        printf("arr[%d]=",i);
        scanf("%d",&arr[i]);
    }

    int *p;
    int **chain;
    p = arr;

    printf("The sqaure of array:");
    for(int i=0; i<n; i++){
        printf("%d ,", *p * *p);
        p++;
    }

}
// void main(){
//     int n,i;
//     int arr[n];
//     int ans[i];


//     printf("Enter the array's size:");
//     scanf("%d",&n);

//     int *p;
//     int **chain;
    
//     printf("Enter the elements:\n");
//     for(i=0; i<n ;i++){
//         printf("arr[%d]",i);
//         scanf("%d",&arr[i]);
//     }

//     p= &arr; //a[0]
//     chain= &p; 
// // square
//     for(i=0; i<n ;i++){

//         ans[i] = **chain * **chain;
//         chain++;
//         printf("square:%d \n",ans[i]);    
//     }
// // rev
//     n=n-1;
//    for(i=n; i>=0; i--){
//     printf("rev:%d\n",ans[i]);
//    }