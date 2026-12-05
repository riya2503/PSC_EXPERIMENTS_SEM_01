//Write integer numbers to a file. Read them back and find average of all numbers.
#include <stdio.h>
int main()
{
    FILE *fp;
    int n, num, i, sum = 0, count = 0;
    float avg;
    printf("Enter how many numbers: ");
    scanf("%d", &n);
    // Open file in write mode
    fp = fopen("data.txt", "w");
    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);
    // Open file in read mode
    fp = fopen("data.txt", "r");
    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }
    // Read numbers and calculate sum
    while(fscanf(fp, "%d", &num) == 1)
    {
        sum = sum + num;
        count++;
    }
    fclose(fp);
    if(count > 0)
    {
        avg = (float)sum / count;
        printf("\nAverage = %.2f", avg);
    }
    else
    {
        printf("\nNo numbers found.");
    }
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
