// NIHAL CHANV   IT100
#include <stdio.h>

struct student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct student s[100];
    struct student *p=s;
    int n,i,max=0;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        printf("Enter student name: ");
        scanf("%29s",(p+i)->name);

        printf("Enter ID: ");
        scanf("%d",&(p+i)->id);

        printf("Enter percentage: ");
        scanf("%f",&(p+i)->percentage);

        if(i==0 || (p+i)->percentage>(p+max)->percentage)
            max=i;
    }

    printf("\nHighest Percentage Student:\n");

    printf("Name = %s\n",(p+max)->name);
    printf("ID = %d\n",(p+max)->id);
    printf("Percentage = %.2f",(p+max)->percentage);

    return 0;
}
