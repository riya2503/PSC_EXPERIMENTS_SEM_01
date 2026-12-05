//WAP which convert all lower case characters of a given string into upper case and all upper case characters of a string into lower case. 
//Also count number of charcters of a given string.
#include <stdio.h>
int main()
{
    char str[100];
    int i = 0, count = 0;
    printf("Enter a string: ");
    gets(str)
    while(str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        if(str[i] != '\n')
            count++;
        i++;
    }
    printf("Converted string: %s", str);
    printf("Number of characters = %d", count);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
