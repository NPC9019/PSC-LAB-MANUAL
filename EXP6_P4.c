// NIHAL CHANV   IT100
#include <stdio.h>

int main()
{
    char str[100];
    int i, len=0, flag=1;

    printf("Enter string: ");
    scanf("%99s", str);

    while(str[len]!='\0')
        len++;

    for(i=0; i<len/2; i++)
    {
        if(str[i]!=str[len-i-1])
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("String is Palindrome");
    else
        printf("String is Not Palindrome");

    return 0;
}
