// NIHAL CHANV IT100
#include <stdio.h>

int main()
{
    int ch, blanks=0, tabs=0, lines=0;

    printf("Enter text (Ctrl+D to stop):\n");

    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
            blanks++;
        else if(ch == '\t')
            tabs++;
        else if(ch == '\n')
            lines++;
    }

    printf("Blanks = %d\n", blanks);
    printf("Tabs = %d\n", tabs);
    printf("Newlines = %d\n", lines);

    return 0;
}
