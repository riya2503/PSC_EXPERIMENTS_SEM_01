//WAP that will read two strings(w/o using strcmp() function)
//If given two strings are same then print "Given strings are same"
//If given two strings are not same then print "Given strings are not same"
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    int i = 0, flag = 0;
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
        {
            flag = 1;
            break;
        }
        i++;
    }
    if(flag == 0)
        printf("Given strings are same");
    else
        printf("Given strings are not same");
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
