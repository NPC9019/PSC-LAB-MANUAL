// NIHAL CHANV   IT100
#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i=0, flag=1;

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    while(s1[i]!='\0' || s2[i]!='\0')
    {
        if(s1[i]!=s2[i])
        {
            flag=0;
            break;
        }
        i++;
    }

    if(flag==1)
        printf("Given strings are same");
    else
        printf("Given strings are not same");

    return 0;
}
