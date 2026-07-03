#include<stdio.h>
void main(){
	int arr[100],n,i;
	
	printf("Enter the size of array:");
	scanf("%d",&n);
	
	printf("Enter the element:");
	for(i=0; i<n; i++){
		scanf("%d",&arr[i]);
	}
	
	int *p;
	
	p= &arr;
	for(i=0; i<n; i++){
		printf("the sum is:%d\n",arr[i]+arr[i]);
		p++;
	}
	
}
