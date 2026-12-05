//WAP to count blanks, tabs, newlines using while and getchar.
#include <stdio.h>
int main()
{
    char ch;
    int blanks = 0, tabs = 0, newlines = 0;
    printf("Enter text (press Ctrl+D to stop):\n");
    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
            blanks++;
        else if(ch == '\t')
            tabs++;
        else if(ch == '\n')
            newlines++;
    }
    printf("\nBlanks = %d", blanks);
    printf("\nTabs = %d", tabs);
    printf("\nNewlines = %d", newlines);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
