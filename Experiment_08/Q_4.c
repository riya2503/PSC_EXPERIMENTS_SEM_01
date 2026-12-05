//Read two strings from user. Copy last 3 charactersof second string to the end of first string by passing strings to the function.
#include <stdio.h>
#include <string.h>
void copy(char str1[], char str2[])
{
    int i, j;
    i = strlen(str1);
    j = strlen(str2) - 3;
    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';
}
int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%99s", str1);
    printf("Enter second string: ");
    scanf("%99s", str2);
    if(strlen(str2) < 3)
    {
        printf("Second string must contain at least 3 characters.");
        return 0;
    }
    strcpy(str1, str2);
    printf("Resultant string = %s", str1);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
