// NIHAL CHANV   IT100
#include <stdio.h>

int main()
{
    int a[10][10];
    int *p=&a[0][0];
    int n,i,j,flag=1;

    printf("Enter matrix size: ");
    scanf("%d",&n);

    if(n<1 || n>10)
    {
        printf("Invalid size");
        return 0;
    }

    printf("Enter matrix elements:\n");

    for(i=0; i<n*n; i++)
        scanf("%d",p+i);

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            if(*(p+i*n+j)!=*(p+j*n+i))
            {
                flag=0;
                break;
            }
        }

        if(flag==0)
            break;
    }

    if(flag==1)
        printf("Matrix is Symmetric");
    else
        printf("Matrix is Not Symmetric");

    return 0;
}
