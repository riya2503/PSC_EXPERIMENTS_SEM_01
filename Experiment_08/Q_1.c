//Implement Exponent function using recursive logic.(exp(x,y)=x^y)
#include <stdio.h>
int exponent(int x, int y)
{
    if(y == 0)
        return 1;
    else
        return x * exponent(x, y - 1);
}
int main()
{
    int x, y, result;
    printf("Enter base: ");
    scanf("%d", &x);
    printf("Enter exponent: ");
    scanf("%d", &y);
    result = exponent(x, y);
    printf("Result = %d", result);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
