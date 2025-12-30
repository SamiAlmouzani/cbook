#include <stdio.h>

int main()
{
    int c, blanks;
    blanks = 0;
    while((c = getchar()) != EOF)
    {
        if (c == '\t')
        {
            printf("\\t");
        }
        if (c == '\b')
        {
            printf("\\b");
        }
        if (c == '\\')
        {
            printf("\\\\");
        }
        if (c != '\t')
            if ( c != '\b')
                if (c != '\\')
                    putchar(c);
    }
}
