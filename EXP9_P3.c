// NIHAL CHANV   IT100
#include <stdio.h>
#include <string.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[100],temp;
    int n,i,j;

    printf("Enter number of products: ");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        printf("Enter ID, name and price: ");
        scanf("%d %29s %f",
        &p[i].id,p[i].name,&p[i].price);
    }

    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(strcmp(p[j].name,p[j+1].name)>0)
            {
                temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }

    printf("\nSorted Products:\n");

    for(i=0; i<n; i++)
        printf("%d\t%s\t%.2f\n",
        p[i].id,p[i].name,p[i].price);

    return 0;
}
