//WAP which insert element at particular index enter by user.
#include <stdio.h>
int main()
{
    int a[100], n, i, index, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter index where element is to be inserted: ");
    scanf("%d", &index);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    // Shift elements to the right
    for(i = n; i > index; i--)
       a[i] = a[i-1];

    a[index] = element;
    n++;

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
