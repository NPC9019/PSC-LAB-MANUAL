// NIHAL CHANV   IT100
#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct item *p,float price,int quantity)
{
    p->price=price;
    p->quantity=quantity;
}

int main()
{
    struct item a;
    float newprice;
    int newquantity;

    printf("Enter item name: ");
    scanf("%29s",a.name);

    printf("Enter price: ");
    scanf("%f",&a.price);

    printf("Enter quantity: ");
    scanf("%d",&a.quantity);

    printf("Enter updated price: ");
    scanf("%f",&newprice);

    printf("Enter updated quantity: ");
    scanf("%d",&newquantity);

    update(&a,newprice,newquantity);

    printf("\nUpdated Details:\n");
    printf("Name = %s\n",a.name);
    printf("Price = %.2f\n",a.price);
    printf("Quantity = %d",a.quantity);

    return 0;
}
