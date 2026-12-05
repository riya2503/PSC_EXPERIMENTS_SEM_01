//Write a function to calculate and display the total amount, take value for principle amount p, rate of interset r and period n from user. 
//Find out the Total_amount using the equation Total_amount= Total_amount*(1+r) (for number of period n, intialize Total_amount with p).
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
    return amount - p;
}
int main()
{
    float p, r, ci;
    int t;
    p = principal();
    r = rate();
    t = time();
    ci = compound_interest(p, r, t);
    printf("Compound Interest = %.2f", ci);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
