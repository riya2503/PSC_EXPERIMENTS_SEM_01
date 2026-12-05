//Addition of two 3x3 matrices using pointers.
#include <stdio.h>
int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j;
    int *p, *q, *r;
    printf("Enter elements of first matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    }
    printf("\nEnter elements of second matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);
    }
    p = &a[0][0];
    q = &b[0][0];
    r = &c[0][0];
    // Addition using pointers
    for(i = 0; i < 9; i++)
        *(r + i) = *(p + i) + *(q + i);
    printf("\nAddition of two matrices:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            printf("%d\t", c[i][j]);
        printf("\n");
    }
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
