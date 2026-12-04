// NIHAL CHANV   IT100
#include <stdio.h>

struct student
{
    int id;
    char name[30];
    int m1,m2,m3,total;
};

int main()
{
    struct student s[10];
    int i,max=0;

    for(i=0; i<10; i++)
    {
        printf("Enter ID: ");
        scanf("%d",&s[i].id);

        printf("Enter name: ");
        scanf("%29s",s[i].name);

        printf("Enter three subject marks: ");
        scanf("%d%d%d",&s[i].m1,&s[i].m2,&s[i].m3);

        s[i].total=s[i].m1+s[i].m2+s[i].m3;

        if(i==0 || s[i].total>s[max].total)
            max=i;
    }

    printf("\nID\tName\tTotal\n");

    for(i=0; i<10; i++)
        printf("%d\t%s\t%d\n",
        s[i].id,s[i].name,s[i].total);

    printf("\nHighest Total Student:\n");
    printf("ID = %d\n",s[max].id);
    printf("Name = %s\n",s[max].name);
    printf("Total = %d",s[max].total);

    return 0;
}
