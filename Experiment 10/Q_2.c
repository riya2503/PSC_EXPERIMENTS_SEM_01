//Store information of 10 persons. Information includes name and age but criteria is for the child(age<=18) display age in form of full birth date(dd-mm-yyyy).
//For an adult the age should be in years only(Current year-Birth year) while for aged person(age>60) display message "old person".
#include <stdio.h>
struct person
{
    char name[50];
    int dd, mm, yyyy;
};
int main()
{
    struct person p[10];
    int i, age;
    int current_year = 2026;
    // Input information
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter details of person %d\n", i+1);
        printf("Enter name: ");
        scanf("%49s", p[i].name);
        printf("Enter date of birth (dd mm yyyy): ");
        scanf("%d%d%d", &p[i].dd, &p[i].mm, &p[i].yyyy);
    }
    // Display information according to age
    printf("\n-------- PERSON DETAILS --------\n");
    for(i = 0; i < 10; i++)
    {
        age = current_year - p[i].yyyy;
        printf("\nName: %s", p[i].name);
        if(age <= 18)
        {
            printf("\nDate of Birth: %02d-%02d-%04d",
                   p[i].dd, p[i].mm, p[i].yyyy);
        }
        else if(age > 60)
        {
            printf("\nOld person");
        }
        else
        {
            printf("\nAge: %d years", age);
        }
        printf("\n");
    }
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
