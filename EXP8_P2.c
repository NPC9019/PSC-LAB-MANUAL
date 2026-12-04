// NIHAL CHANV   IT100
#include <stdio.h>

int dsum(int n)
{
    if(n==0)
        return 0;

    return (n%10)+dsum(n/10);
}

int main()
{
    int n,sum;

    printf("Enter number: ");
    scanf("%d",&n);

    if(n<0)
        n=-n;

    sum=dsum(n);

    printf("Sum of digits = %d",sum);

    return 0;
}
