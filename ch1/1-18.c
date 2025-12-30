#include <stdio.h>
#define MAXLINE 1000 /* maximum input line length */

int get_line(char line[], int maxline);
void copy(char to[], char from[]);
 /* print the longest input line */
int main()
{
    int len; /* current line length */
    int max; /* maximum length seen so far */
    char line[MAXLINE]; /* current input line */
    char longest[MAXLINE]; /* longest line saved here */
    max = 0;
    while ((len = get_line(line, MAXLINE)) > 0) {
        // first remove and replace the beginning trailing spaces and tabs
        int i, j;
        for (i = 0; line[i] == ' ' || line[i] == '\t'; i++);
        for (j = 0; i < len; i++) {
            longest[j] = line[i];
            j++;
        }
        j -= 2; /* reset to the last char of string */

        // now remove the ending trailing spaces and tabs
        for (; longest[j] == ' ' || longest[j] == '\t'; j--);
        longest[j + 1] = '\n';
        longest[j + 2] = '\0';
        printf("%s", longest);
    }
    return 0;
}
/* get_line: read a line into s, return length */
int get_line(char s[],int lim)
{
    int c, i;
    for (i=0; i < lim-1 && (c=getchar())!=EOF && c!='\n'; ++i)
        s[i] = c;
    if (c == '\n') {
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}
/* copy: copy 'from' into 'to'; assume to is big enough */
void copy(char to[], char from[])
{
    int i;
    i = 0;
    while ((to[i] = from[i]) != '\0')
        ++i;
}