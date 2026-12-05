//Swap/Exchange values of two integer variable using function. Use pointers.
#include <stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);
    printf("\nBefore swapping:");
    printf("\nx = %d and y = %d", x, y);
    swap(&x, &y);
    printf("\n\nAfter swapping:");
    printf("\nx = %d and y = %d", x, y);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
