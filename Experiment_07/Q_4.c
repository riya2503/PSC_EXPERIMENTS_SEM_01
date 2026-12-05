//Prepare calculator by using concept of function. Create separate functions fro addition, subtraction, multiplication and division.
#include <stdio.h>
int addition(int a, int b)
{
    return a + b;
}
int subtraction(int a, int b)
{
    return a - b;
}
int multiplication(int a, int b)
{
    return a * b;
}
float division(int a, int b)
{
    return (float)a / b;
}
int main()
{
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Addition = %d", addition(a, b));
            break;
        case 2:
            printf("Subtraction = %d", subtraction(a, b));
            break;
        case 3:
            printf("Multiplication = %d", multiplication(a, b));
            break;
        case 4:
            if(b != 0)
                printf("Division = %.2f", division(a, b));
            else
                printf("Division by zero is not possible.");
            break;
        default:
            printf("Invalid choice.");
    }
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
