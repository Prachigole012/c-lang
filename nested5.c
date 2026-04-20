#include<stdio.h>
void main()
{
		int a,b,c,d,e;
	printf("enter the value of a:");
	scanf("%d", &a);
	printf("enter the value of b:");
	scanf("%d", &b);
	printf("enter the value of c:");
	scanf("%d", &c);
	printf("enter the value of d:");
	scanf("%d", &d);
	printf("enter the value of e:");
	scanf("%d", &e);
	
	if(a>=b){
		if(a>=c){
//			printf("the max value is %d",a);
			if(a>=d){
//				printf("the max value is %d",a);
				if(a>=e){
					printf("the max value is %d",a);
				}else{
					printf("the max value is %d",e);
				}
			}else{
//				printf("the max value is %d",d);
				if(d>=e){
					printf("the max value is %d",d);
				}else{
					printf("the max value is %d",e);
				}
			}
		}else{
//			printf("the max value is %d",c);
			if(c>=d){
//				printf("the max value is %d",c);
				if(c>=e){
					printf("the max value is %d",c);
				}else{
					printf("the max value is %d",e);
				}
			}else{
//				printf("the max value is %d",d);
				if(d>=e){
					printf("the max value is %d",d);
				}else{
					printf("the max value is %d",e);
				}
			}
		}
	}else{
		if(b>=c){
//			printf("the max value is %d",b);
			if(b>=d){
//				printf("the max value is %d",b);
				if(b>=e){
					printf("the max value is %d",b);
				}else{
					printf("the max value is %d",e);
				}
			}else{
//				printf("the max value is %d",d);
				if(d>=e){
					printf("the max value is %d",d);
				}else{
					printf("the max value is %d",e);
				}
			}
		}else{
//			printf("the max value is %d",c);
			if(c>=d){
//				printf("the max value is %d",c);
				if(c>=e){
					printf("the max value is %d",c);
				}else{
					printf("the max value is %d",e);
				}
			}else
//			printf("the max value is %d",d);
			if(d>=e){
				printf("the max value is %d",d);
			}else{
				printf("the max value is %d",e);
			}
		}
	}
}