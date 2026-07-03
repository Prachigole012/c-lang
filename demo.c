#include<stdio.h>
int main()
{
    int a = 10;
    int *p;

    p = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %u\n", &a);
    printf("Pointer value = %u\n", p);
    printf("Value using pointer = %d\n", *p);

    return 0;
}
//void main(){
//
//    int a,b,c;
//    int *p,*q;
//
//    printf("Enter the value of a:");
//    scanf("%d",&a);
//
//    printf("Enter the value of b:");
//    scanf("%d",&b);
//
//    p=&a;
//    q=&b;
//
//
//    //before swape
//
//    printf("a=%d\n",a);
//    printf("b=%d\n",b);
//
//    //after swap
//    
//    c=*p;
//    *p=*q;
//    *q=c;    
//
//    printf("a=%d\n",a);
//    printf("b=%d",b);
//}

//void main(){
//
//	int arr[100],n,i;
//	
//	printf("Enter array size:");
//	scanf("%d",&n);
//	
//	printf("Enter array's element:\n");
//	for(i=0; i<n; i++){
//		printf("arr[%d]=",i);
//		scanf("%d",&arr[i]);
//	}
//	
//	int *p;
//	
//	p = arr;
//	printf("the square of array is:");
//	for(i=0; i<n; i++){
//		printf("%d ",*p * *p);
//		p++;
//	}
//	
//}





//#include<stdio.h>
//
//void cube(int arr[10][10], int r, int c)
//{
//    int i, j;
//    int *ptr;
//
//    printf("\nCube of all elements:\n");
//
//    for(i = 0; i < r; i++)
//    {
//        for(j = 0; j < c; j++)
//        {
//            ptr = &arr[i][j];
//            printf("%d\t", (*ptr) * (*ptr) * (*ptr));
//        }
//        printf("\n");
//    }
//}
//
//void main()
//{
//    int arr[10][10], r, c, i, j;
//
//    printf("Enter rows: ");
//    scanf("%d",&r);
//
//    printf("Enter columns: ");
//    scanf("%d",&c);
//
//    printf("Enter array elements:\n");
//
//    for(i = 0; i < r; i++)
//    {
//        for(j = 0; j < c; j++)
//        {
//            printf("arr[%d][%d] = ", i, j);
//            scanf("%d",&arr[i][j]);
//        }
//    }
//
//    cube(arr, r, c);
//}
