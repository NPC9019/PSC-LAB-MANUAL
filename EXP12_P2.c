// NIHAL CHANV   IT100
#include <stdio.h>

int main()
{
    FILE *fp;
    int n,num,i,sum=0;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n<=0)
    {
        printf("Invalid number of elements");
        return 0;
    }

    fp=fopen("numbers.txt","w");

    if(fp==NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter numbers:\n");

    for(i=0; i<n; i++)
    {
        scanf("%d",&num);
        fprintf(fp,"%d\n",num);
    }

    fclose(fp);

    fp=fopen("numbers.txt","r");

    if(fp==NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while(fscanf(fp,"%d",&num)==1)
        sum+=num;

    fclose(fp);

    avg=(float)sum/n;

    printf("Sum = %d\n",sum);
    printf("Average = %.2f",avg);

    return 0;
}
