//WAP to print following patterns:
/*  
    *
    **
    ***
    ****
    *****
*/

#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

//Made By: Riya Panjroliwala ---- IT Department ---- DDU,Nadiad
