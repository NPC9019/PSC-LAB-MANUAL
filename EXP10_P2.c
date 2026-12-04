// NIHAL CHANV   IT100
#include <stdio.h>

union details
{
    char dob[20];
    int age;
};

struct person
{
    char name[30];
    int birthyear;
    union details d;
};

int main()
{
    struct person p[10];
    int i, currentyear=2026;

    for(i=0; i<10; i++)
    {
        printf("\nEnter name: ");
        scanf("%29s",p[i].name);

        printf("Enter birth year: ");
        scanf("%d",&p[i].birthyear);

        p[i].d.age=currentyear-p[i].birthyear;

        if(p[i].d.age<=18)
        {
            printf("Enter birth date (DD-MM-YYYY): ");
            scanf("%19s",p[i].d.dob);
        }
    }

    printf("\nPerson Details:\n");

    for(i=0; i<10; i++)
    {
        int age=currentyear-p[i].birthyear;

        printf("\nName = %s\n",p[i].name);

        if(age<=18)
            printf("Birth Date = %s\n",p[i].d.dob);
        else if(age>60)
            printf("Old Person\n");
        else
            printf("Age = %d years\n",age);
    }

    return 0;
}
