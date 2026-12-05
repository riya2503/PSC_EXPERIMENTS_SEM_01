//WAP which find the reverse of a given string.
#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], temp;
    int i, j, len;
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    i = 0;
    j = len - 1;
    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    printf("Reversed string = %s", str);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
