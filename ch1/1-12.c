#include <stdio.h>
 #define IN 1 /* inside a word */
 #define OUT 0 /* outside a word */
 /* count lines, words, and characters in input */
 int main()
 {
     int c, nl, nw, nc, state;
     state = OUT;
     nl = nw = nc = 0;
     while ((c = getchar()) != EOF) {
         ++nc;
         if (c == '\n'){
             ++nl;
             //putchar('\n');
         }
         if (c == ' ' || c == '\n' || c == '\t'){
             if (state == IN) putchar('\n');
             state = OUT;
         }
         else if (state == OUT) {
             state = IN;
             ++nw;
         }
         if (c != ' ' && c != '\n' && c != '\t')
             putchar(c);
     }
     printf("lines: %d, words: %d, chars: %d\n", nl, nw, nc);
 }
