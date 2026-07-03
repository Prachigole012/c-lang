#include<stdio.h>
void main(){

int arr[100],n,i; 
    

    printf("Enter the array size:");
    scanf("%d",&n);

    printf("Enter array element:\n");
    for(i=0; i<n; i++){
        printf("arr[%d]",i);
         scanf("%d",&arr[i]);   
    }
    int *p;
    p = arr;
	printf("the square of array is:");
	for(i=0; i<n; i++){
		printf("%d,",*p * *p);
        p++;
	}
}
