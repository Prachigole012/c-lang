#include<stdio.h>
#include<string.h>

int main()
{
    char email[100];
    char password[100];

    char correct_email[] = "admin@gmail.com";
    char correct_password[] = "123456";

    printf("Enter your email: ");
    scanf("%s",email);

    printf("Enter your password: ");
    scanf("%s",password);

    if(strcmp(email, correct_email)==0 && strcmp(password, correct_password)==0)
    {
        printf("Login Successful...");
    }
    else
    {
        printf("Invalid Email or Password");
    }

    return 0;
}