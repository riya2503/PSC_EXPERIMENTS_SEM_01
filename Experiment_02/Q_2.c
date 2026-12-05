//Assume that any mouth is of 30 days. Now you are given total days. Find out the exact no. of years, months and days.
#include<stdio.h>
int main()
{
    int od, td; // od: original days td: total days
    int d,m,y; //d: days, m:month, y:year
    td=425,
    od=td;
    y = td/365;
    td=td%365;
    m=td/130;
    td=td%130;
    d=td;
    printf("%d days in equal to %d years, %d months and %d days",od,y,m,d);
    return 0;
}

//Made By: Riya Panjroliwala ---- IT Department ---- DDU,Nadiad
