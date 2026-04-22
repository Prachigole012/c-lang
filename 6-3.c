////#include<stdio.h>
////void main(){
////	int a,n,c=0;
////	printf("enter the number:");
////	scanf("%d",&n);
////	
////	for(a=1; a<=n; a++){
////	   c += a;
////	}
////	printf("%d\n",c);		
////}
//
//#include<stdio.h>
//void main(){
//	int a=1,n,c=0;
//	printf("enter the number:");
//	scanf("%d",&n);
//	
//	while(a<=n){
//		c+=a;
//		a++;
//	}
//		printf("%d",c);
//}

#include<stdio.h>
void main(){
	int a=1,n,c=0;
	printf("enter the number:");
	scanf("%d",&n);
	
	do{
		c+=a;
		a++;
	}while(a<=n);
		printf("%d",c);
}