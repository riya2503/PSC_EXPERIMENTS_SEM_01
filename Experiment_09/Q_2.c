//Create a structure containing information of product viz, id, name, price etc. Implement search function on basis of id product and displays uts respective name and 
price.
#include <stdio.h>
struct product
{
    int id;
    char name[50];
    float price;
};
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
    // Input product details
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
    // Search product
    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);
    search(p, n, id);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
