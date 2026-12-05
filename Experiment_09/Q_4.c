//Create a structure item with three members name, price and quantity. Read information of one item. After reading information of one item update price and qunatity
of that item by calling update function with necessary arguments. Finally print updated value of item.
#include <stdio.h>
struct item
{
    char name[50];
    float price;
    int quantity;
};
void update(struct item *i, float p, int q)
{
    i->price = p;
    i->quantity = q;
}

int main()
{
    struct item i;
    float p;
    int q;
    printf("Enter item name: ");
    scanf("%49s", i.name);
    printf("Enter item price: ");
    scanf("%f", &i.price);
    printf("Enter item quantity: ");
    scanf("%d", &i.quantity);
    printf("\nEnter updated price: ");
    scanf("%f", &p);
    printf("Enter updated quantity: ");
    scanf("%d", &q);
    update(&i, p, q);
    printf("\n-------- UPDATED ITEM DETAILS --------");
    printf("\nItem Name: %s", i.name);
    printf("\nPrice: %.2f", i.price);
    printf("\nQuantity: %d", i.quantity);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
