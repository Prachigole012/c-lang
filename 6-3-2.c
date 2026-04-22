////#include<stdio.h>
////void main(){
////	int i=1,n,c=1;
////	printf("enter the number");
////	scanf("%d",&n);
////	
////	for(;i<=n;i++){
////		c*=i;
////	}
////	printf("%d",c);
////}
////
//
//#include<stdio.h>
//void main(){
//	int i=1,n,c=1;
//	printf("enter the value:");
//	scanf("%d",&n);
//	
//	while(i<=n){
//		c*=i;
//		i++;
//	}
//	printf("%d",c);
//}

#include<stdio.h>
void main(){
	int i=1,n,c=1;
	printf("enter the value");
	scanf("%d",&n);
	
	do{
		c*=i;
		i++;
	}while(i<=n);
	printf("%d",c);
}