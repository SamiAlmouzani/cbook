#include <stdio.h>
#include <ctype.h>

#define IN 1 /* inside a word */
#define OUT 0 /* outside a word */
#define ARR_LENGTH  128  /* length of the char array */

/* histogram of length of chars */
int main()
{
     int c, wl, state;
     wl = 0;
     char chs[ARR_LENGTH];
     int chsLengths[ARR_LENGTH];

     for(int i = 0; i < ARR_LENGTH; i++)
         chs[i] = chsLengths[i] = 0;

     state = OUT;
     while ((c = getchar()) != EOF) {
         if (isprint(c)){
            chs[c] = c;
            ++chsLengths[c];
         }
     }
     printf("\nHistogram of chars lengths\n");
     
     for(int i=0; i<ARR_LENGTH; i++){
        if (chs[i]){
            printf("%c. ", chs[i]);
            for(int j=0; j<chsLengths[chs[i]]; j++)
                printf("|");
            printf("\n");
        }
     }
}
