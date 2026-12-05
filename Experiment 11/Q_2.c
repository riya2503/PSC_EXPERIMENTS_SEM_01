//Write a function mystrcat(s,t) which copies string t to the end of string s.
#include <stdio.h>
void mystrcat(char s[], char t[])
{
    int i = 0, j = 0;
    // Find the end of string s
    while(s[i] != '\0')
        i++;
    // Copy string t at the end of s
    while(t[j] != '\0')
    {
        s[i] = t[j];
        i++;
        j++;
    }
    s[i] = '\0';
}
int main()
{
    char s[100], t[50];
    printf("Enter first string: ");
    scanf("%99s", s);
    printf("Enter second string: ");
    scanf("%49s", t);
    mystrcat(s, t);
    printf("Concatenated string = %s", s);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
