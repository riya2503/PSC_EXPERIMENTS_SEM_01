//WAP to determine whether input num. is odd or even. Display appropriate message.

#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num % 2 == 0)
    {
        printf("The number is Even");
    }
    else
    {
        printf("The number is Odd");
    }
    return 0;
}

//Made By: Riya Panjroliwala ---- IT Department ---- DDU,Nadiad
