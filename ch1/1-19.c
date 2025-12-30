 #include <stdio.h>
 #define MAXLINE 1000 /* maximum input line length */

int get_line(char line[], int maxline);
void copy(char to[], char from[]);
void reverse(char s[], int len);
 /* print the longest input line */
int main()
{
    int len; /* current line length */
    int max; /* maximum length seen so far */
    char line[MAXLINE]; /* current input line */
    char longest[MAXLINE]; /* longest line saved here */
    max = 0;
    while ((len = get_line(line, MAXLINE)) > 0) {
        reverse(line, len);
        printf("%s", line);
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
/* reverse: read line s, return s reversed*/
void reverse(char s[], int len)
{
    /*
        swap int j and x
        int temp = j;
        j = x;
        x = temp;
    */
    char temp[len];
    copy(temp, s);
    int i = 0;
    int j = len-1;
    for (; j > 0; j--) {
        s[i] = temp[j-1];
        i++;
    }
    s[i] = '\n';
    s[i+1] = '\0';
}