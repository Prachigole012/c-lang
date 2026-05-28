#include<stdio.h>

int sum(int arr[], int n){
	 int i,c=0;
	 for( i=0; i<n; i++){
	 	c= c+arr[i];
	 }
	return c;
}

void main(){
	int arr[100],n,i,ans;
	
	printf("enter array size: ");
	scanf("%d",&n);
	
	printf("enter array element:\n ");
	
	for( i=0; i<n ;i++){
		printf("array[%d] = ",i);
		scanf("%d",&arr[i]);
	}
		ans= sum(arr,n);
		printf("the sum is %d ",ans);
}	
