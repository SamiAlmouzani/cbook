#include <stdio.h>
 /* count lines in input */
int main()
 {
     int c, nl, blanks, tabs;
     nl = 0;
     tabs = 0;
     blanks = 0;
     while ((c = getchar()) != EOF)
     {
         if (c == '\n')
             ++nl;
         if (c == '\t')
             ++tabs;
         if (c == ' ')
             ++blanks;
     }
     printf("newlines: %d\n", nl);
     printf("tabs: %d\n", tabs);
     printf("blanks: %d\n", blanks);
 } 
