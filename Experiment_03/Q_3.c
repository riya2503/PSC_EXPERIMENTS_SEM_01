/*WAP that will display Grade of student according to his/her marks using if else ladder,
                    Marks>80, then Grade=A
                    Marks between 61 & 80, then Grade=B
                    Marks between 51 & 60, then Grade=C
                    Marks between 41 & 50, then Grade=D
                    Marks between 35 & 40, then Grade=E
                    Marks<35, then Grade=F*/

#include <stdio.h>
int main()
{
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if(marks > 80)
      printf("Grade = A");
    else if(marks >= 61 && marks <= 80)
        printf("Grade = B");
    else if(marks >= 51 && marks <= 60)
        printf("Grade = C");
    else if(marks >= 41 && marks <= 50)
        printf("Grade = D");
    else if(marks >= 35 && marks <= 40)
        printf("Grade = E");
    else
        printf("Grade = F");
    return 0;
}

//Made By: Riya Panjroliwala ---- IT Department ---- DDU,Nadiad
