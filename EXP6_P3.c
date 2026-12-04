// NIHAL CHANV   IT100
#include <stdio.h>

int main()
{
    char str[100], sub[100];
    int i, j, found=-1;

    printf("Enter main string: ");
    scanf("%99s", str);

    printf("Enter substring: ");
    scanf("%99s", sub);

    for(i=0; str[i]!='\0'; i++)
    {
        for(j=0; sub[j]!='\0'; j++)
        {
            if(str[i+j]!=sub[j])
                break;
        }

        if(sub[j]=='\0')
        {
            found=i;
            break;
        }
    }

    if(found!=-1)
        printf("Substring found at index %d", found);
    else
        printf("Substring not found");

    return 0;
}
