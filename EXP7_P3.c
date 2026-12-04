// NIHAL CHANV   IT100
#include <stdio.h>

float calculate(float p, float r, int n)
{
    int i;
    float amount=p;

    for(i=1; i<=n; i++)
        amount=amount*(1+r);

    return amount;
}

int main()
{
    float p, r, total;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    total=calculate(p,r,n);

    printf("Total Amount = %.2f", total);

    return 0;
}
