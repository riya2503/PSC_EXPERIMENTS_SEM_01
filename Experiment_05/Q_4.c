//Find out Minimum and Maximum number from the given 1D array w/o sorting the array. Also swap position of Minimum and Maximum number.
#include <stdio.h>
#include<limits.h>
int main()
{
    int a[100], n, i, min=INT_MAX, max=INT_MIN;
    int minpos=0, maxpos=0, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
       scanf("%d", &a[i]);

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minpos = i;
        }
        if(a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
    }

    printf("Minimum = %d", min);
    printf("\nMaximum = %d", max);

    // Swap minimum and maximum positions
    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[maxpos] = temp;

    printf("\nArray after swapping:\n");
    for(i = 0; i < n; i++)
      printf("%d ", a[i]);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
