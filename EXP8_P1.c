// NIHAL CHANV   IT100
#include <stdio.h>

int exp(int x, int y)
{
    if(y==0)
        return 1;

    return x*exp(x,y-1);
}

int main()
{
    int x,y,ans;

    printf("Enter base: ");
    scanf("%d",&x);

    printf("Enter power: ");
    scanf("%d",&y);

    if(y<0)
    {
        printf("Enter non-negative power");
        return 0;
    }

    ans=exp(x,y);

    printf("Answer = %d",ans);

    return 0;
}
