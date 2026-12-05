//Read input characters from user and write it to file. After that read the content of the same file and display on screen.
#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    // Open file in write mode
    fp = fopen("data.txt", "w");
    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }
    printf("Enter characters (press Enter to stop): ");
    while((ch = getchar()) != '\n')
        fputc(ch, fp);
    fclose(fp);
    // Open same file in read mode
    fp = fopen("data.txt", "r");
    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }
    printf("\nContent of file:\n");
    while((ch = fgetc(fp)) != EOF)
        printf("%c", ch);
    fclose(fp);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
