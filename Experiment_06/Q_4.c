//WAP which checks whether given string is palindrome or not.
#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int i, len, flag = 0;
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    for(i = 0; i < len/2; i++)
    {
        if(str[i] != str[len-1-i])
        {
            flag = 1;
            break;
        }
    }
    if(flag == 0)
        printf("Given string is palindrome");
    else
        printf("Given string is not palindrome");
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
