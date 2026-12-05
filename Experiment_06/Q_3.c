//WAP which searches for the pattern(sub string) in the subject string(main string) and returns the position/index of the string where match is found.
#include <stdio.h>

int main()
{
    char str[100], sub[50];
    int i, j, found = 0;
    printf("Enter main string: ");
    gets(str);
    printf("Enter substring: ");
    gets(sub);
    // Remove newline from main string
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
    }

    // Remove newline from substring
    for(i = 0; sub[i] != '\0'; i++)
    {
        if(sub[i] == '\n')
        {
            sub[i] = '\0';
            break;
        }
    }

    // Search for substring
    for(i = 0; str[i] != '\0'; i++)
    {
        for(j = 0; sub[j] != '\0'; j++)
        {
            if(str[i+j] != sub[j])
                break;
        }

        if(sub[j] == '\0')
        {
            found = 1;
            printf("Substring found at index %d", i);
            break;
        }
    }

    if(found == 0)
        printf("Substring not found");
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
