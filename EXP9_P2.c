// NIHAL CHANV   IT100
#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[10];
    int n,i,search,found=0;

    printf("Enter number of products: ");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        printf("Enter ID, name and price: ");
        scanf("%d %29s %f",
        &p[i].id,p[i].name,&p[i].price);
    }

    printf("Enter product ID to search: ");
    scanf("%d",&search);

    for(i=0; i<n; i++)
    {
        if(p[i].id==search)
        {
            printf("Name = %s\n",p[i].name);
            printf("Price = %.2f",p[i].price);
            found=1;
            break;
        }
    }

    if(found==0)
        printf("Product not found");

    return 0;
}
