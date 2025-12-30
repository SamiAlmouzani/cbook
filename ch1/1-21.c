#include <stdio.h>
#define TAB_STOP 8

int pos = 1;
int ns = 0;

int main(void) {
    int c;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            int ns_until_ts = TAB_STOP - (pos-1) % TAB_STOP;
            pos += ns_until_ts;
            putchar('\t'); 
        } else if (c == '\n') {
            putchar('\n');
            pos = 1;
            ns = 0;
        } else if (c == ' ') {
                ns++;
            while ((c = getchar()) == ' ') {
                ns++;
            }
            int tabs = 0;
            while (ns / TAB_STOP > 0) { /* integer division */
                tabs++;
                ns-=8;
            }
            while (tabs > 0) {
                int ns_until_ts = TAB_STOP - (pos-1) % TAB_STOP;
                int leftover_spaces = 8 - ns_until_ts; 
                ns += leftover_spaces; /* if a tab doesn't finish 8 spaces add it to n */
                pos += ns_until_ts;
                putchar('\t');
                tabs--;
            }
            while (ns > 0) {
                putchar(' ');
                pos++;
                ns--;
            }
            putchar(c);
            pos++;
        } else {
            putchar(c);
            pos++;    
        }
    }

    return 0;
}
