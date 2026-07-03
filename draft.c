#include<stdio.h>

int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int mul(int a, int b){
    return a * b;
}

int divide(int a, int b){
    return a / b;
}

int mod(int a, int b){
    return a % b;
}

int main(){
    int choice, a, b, ans;

    do {
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if(choice == 0) {
            printf("Program End\n");
            break;
        }

        if(choice == 1){
        	
        printf("Enter first number: ");
        scanf("%d", &a);

        printf("Enter second number: ");
        scanf("%d", &b);
            ans = add(a, b);
            printf("Addition = %d\n", ans);
        }

        else if(choice == 2) {
        	
        printf("Enter first number: ");
        scanf("%d", &a);

        printf("Enter second number: ");
        scanf("%d", &b);
            ans = sub(a, b);
            printf("Subtraction = %d\n", ans);
        }

        else if(choice == 3) {
        	
        printf("Enter first number: ");
        scanf("%d", &a);

        printf("Enter second number: ");
        scanf("%d", &b);
            ans = mul(a, b);
            printf("Multiplication = %d\n", ans);
        }

        else if(choice == 4) {
        	
        printf("Enter first number: ");
        scanf("%d", &a);

        printf("Enter second number: ");
        scanf("%d", &b);
            ans = divide(a, b);
            printf("Division = %d\n", ans);
        }

        else if(choice == 5) {
        	
        printf("Enter first number: ");
        scanf("%d", &a);

        printf("Enter second number: ");
        scanf("%d", &b);
            ans = mod(a, b);
            printf("Modulus = %d\n", ans);
        }

        else{
            printf("Invalid Choice\n");
        }

    } while(choice != 0);

    return 0;
}
