//WAP for sorting of strings.
#include <stdio.h>
#include <string.h>
int main()
{
    char str[10][100], temp[100];
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter strings:\n");
    for(i = 0; i < n; i++)
        scanf("%s", str[i]);

    // Sorting strings
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-1-i; j++)
        {
            if(strcmp(str[j], str[j+1]) > 0)
            {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j+1]);
                strcpy(str[j+1], temp);
            }
        }
    }

    printf("Strings in alphabetical order:\n");
    for(i = 0; i < n; i++)
        printf("%s\n", str[i]);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
