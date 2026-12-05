/*Generate a result table which consists of student id, student name, marks of three subjects and total marks. Write a program which takes input for ten student and 
displays result table. Also display student information separately who got the highest total.*/
#include <stdio.h>
struct student
{
    int id;
    char name[50];
    int m1, m2, m3;
    int total;
};
int main()
{
    struct student s[10];
    int i, max = 0;
    // Input student details
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter details of student %d\n", i+1);
        printf("Enter ID: ");
        scanf("%d", &s[i].id);
        printf("Enter name: ");
        scanf("%49s", s[i].name);
        printf("Enter marks of three subjects: ");
        scanf("%d%d%d", &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
    }
    // Find student with highest total
    for(i = 1; i < 10; i++)
    {
        if(s[i].total > s[max].total)
            max = i;
    }
    // Display result table
    printf("\n\n--------------- STUDENT RESULT TABLE ---------------\n");
    printf("ID\tName\tSub1\tSub2\tSub3\tTotal\n");
    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n",
        s[i].id, s[i].name, s[i].m1, s[i].m2,
        s[i].m3, s[i].total);
    }
    // Display topper details separately
    printf("\n-------- STUDENT WITH HIGHEST TOTAL --------\n");
    printf("Student ID   : %d\n", s[max].id);
    printf("Student Name : %s\n", s[max].name);
    printf("Subject 1    : %d\n", s[max].m1);
    printf("Subject 2    : %d\n", s[max].m2);
    printf("Subject 3    : %d\n", s[max].m3);
    printf("Total Marks  : %d\n", s[max].total);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
