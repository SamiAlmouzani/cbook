#include <stdio.h>
 #define IN 1 /* inside a word */
 #define OUT 0 /* outside a word */
 #define ARR_LENGTH 20 /* 
 /* histogram of length of words */
 int main()
 {
     int c, wl, state;
     wl = 0;
     int words[ARR_LENGTH];

     for(int i = 1; i < ARR_LENGTH; i++)
         words[i] = 0;
     state = OUT;
     while ((c = getchar()) != EOF) {
         if (c == ' ' || c == '\n' || c == '\t'){
             if (state == IN){
                state = OUT;            /* finish the word */
                ++words[wl];
                wl = 0;
             }
         }
         else if (state == OUT) {
             state = IN;
             ++wl;
         }
         else
             ++wl;                   /* inside of a word */
     }
     printf("\nHistogram of word lengths\n");
     
     for(int i=1; i<ARR_LENGTH; i++){
        printf("%d. ", i);
        for(int j=0; j<words[i]; j++)
            printf("|");
        printf("\n");
     }
 }
