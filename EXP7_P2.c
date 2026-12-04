// NIHAL CHANV   IT100
#include <stdio.h>

void calculate(float p, float r, int n)
{
    int i;
    float amount=p;

    for(i=1; i<=n; i++)
        amount=amount*(1+r);

    printf("Total Amount = %.2f", amount);
}

int main()
{
    float p, r;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    calculate(p,r,n);

    return 0;
}
