// NIHAL CHANV   IT100
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp=fopen("data.txt","w");

    if(fp==NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter text (press # to stop):\n");

    while((ch=getchar())!='#')
        fputc(ch,fp);

    fclose(fp);

    fp=fopen("data.txt","r");

    if(fp==NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("\nFile contents:\n");

    while((ch=fgetc(fp))!=EOF)
        printf("%c",ch);

    fclose(fp);

    return 0;
}
