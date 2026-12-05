//Modify above program and sort product details according name(alphabetically order).
#include <stdio.h>
#include <string.h>
struct product
{
    int id;
    char name[50];
    float price;
};
void sort(struct product p[], int n)
{
    int i, j;
    struct product temp;
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-1-i; j++)
        {
            if(strcmp(p[j].name, p[j+1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }
}

void search(struct product p[], int n, int id)
{
    int i, found = 0;
    for(i = 0; i < n; i++)
    {
        if(p[i].id == id)
        {
            printf("\nProduct Found!");
            printf("\nProduct Name: %s", p[i].name);
            printf("\nProduct Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }
    if(found == 0)
        printf("\nProduct not found.");
}
int main()
{
    struct product p[100];
    int n, i, id;
    printf("Enter number of products: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of product %d\n", i+1);
        printf("Enter Product ID: ");
        scanf("%d", &p[i].id);
        printf("Enter Product Name: ");
        scanf("%49s", p[i].name);
        printf("Enter Product Price: ");
        scanf("%f", &p[i].price);
    }
    // Sort products alphabetically
    sort(p, n);
    printf("\n-------- SORTED PRODUCT DETAILS --------\n");
    printf("\nID\tName\tPrice\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",
               p[i].id, p[i].name, p[i].price);
    }
    // Search product by ID
    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);
    search(p, n, id);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
