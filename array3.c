#include<stdio.h>
void main(){
	int n,i;
	printf("enter the size:");
	scanf("%d",&n);
	
	int a[n],b[n],c[n];
	printf("enter the element a:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("enter the element b:");
	for(i=0;i<n;i++){
		scanf("%d",&b[i]);
	}
	for(i=0;i<n;i++){
		c[i]=a[i]+b[i];
	}
	printf("array c is:");
	for(i=0;i<n;i++){
		printf("%d",c[i]);
	}
	
}