//Modify above program for returning total amount.
#include <stdio.h>
#include <math.h>
float principal()
{
    float p;
    printf("Enter principal amount: ");
    scanf("%f", &p);
    return p;
}
float rate()
{
    float r;
    printf("Enter rate of interest: ");
    scanf("%f", &r);
    return r;
}
int time()
{
    int t;
    printf("Enter time period: ");
    scanf("%d", &t);
    return t;
}
float compound_interest(float p, float r, int t)
{
    float amount;
    amount = p * pow(1 + r / 100, t);
    return amount;
}
int main()
{
    float p, r, amount;
    int t;
    p = principal();
    r = rate();
    t = time();
    amount = compound_interest(p, r, t);
    printf("Total Amount = %.2f", amount);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
