//WAP to computes and prints the factorial of a given number.
#include <stdio.h>
int main()
{
    int n, i;
    int fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
        fact = fact * i;
     printf("Factorial = %d", fact);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
