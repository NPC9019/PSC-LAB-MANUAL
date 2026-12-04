// NIHAL CHANV   IT100
#include <stdio.h>

union book
{
    int isbn;
    char title[50];
    float price;
};

int main()
{
    union book b;

    printf("Enter ISBN number: ");
    scanf("%d",&b.isbn);
    printf("ISBN = %d\n",b.isbn);

    printf("Enter book title: ");
    scanf("%49s",b.title);
    printf("Title = %s\n",b.title);

    printf("Enter book price: ");
    scanf("%f",&b.price);
    printf("Price = %.2f\n",b.price);

    return 0;
}
