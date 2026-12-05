//WAP to check if a given number is zero or positive or negative using if else statement

#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num > 0)
    {
        printf("The number is Positive");
    }
    else if(num < 0)
    {
        printf("The number is Negative");
    }
    else
    {
        printf("The number is Zero");
    }
    return 0;
}

//Made By: Riya Panjroliwala ---- IT Department ---- DDU,Nadiad
