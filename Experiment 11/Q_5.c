//WAP to check the given nxn matrix is symmetric or not using pointers.
#include <stdio.h>
int main()
{
    int a[10][10];
    int n, i, j, flag = 1;
    int *p;
    printf("Enter order of matrix: ");
    scanf("%d", &n);
    printf("Enter matrix elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    p = &a[0][0];
    // Check symmetric matrix using pointers
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
        {
            if(*(p + i*n + j) != *(p + j*n + i))
            {
                flag = 0;
                break;
            }
        if(flag == 0)
            break;
        }
    if(flag == 1)
        printf("Matrix is symmetric.");
    else
        printf("Matrix is not symmetric.");
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
