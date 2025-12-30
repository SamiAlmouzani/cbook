#include <stdio.h>
#define TAB_COL 8

int pos = 1;

int main(void) {
    int c;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            int nb = TAB_COL - (pos-1) % TAB_COL;
            while (nb > 0) {
                putchar(' ');
                nb--;
            }
        } else if (c == '\n') {
            pos = 1;
            putchar('\n');
        }
        else {
            pos++;    
            putchar(c);
        }
    }

    return 0;
}
