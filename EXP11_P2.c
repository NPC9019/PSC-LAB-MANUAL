// NIHAL CHANV   IT100
#include <stdio.h>

void mystrcat(char *s,char *t)
{
    while(*s!='\0')
        s++;

    while(*t!='\0')
    {
        *s=*t;
        s++;
        t++;
    }

    *s='\0';
}

int main()
{
    char s[200],t[100];

    printf("Enter first string: ");
    scanf("%99s",s);

    printf("Enter second string: ");
    scanf("%99s",t);

    mystrcat(s,t);

    printf("Concatenated string = %s",s);

    return 0;
}
