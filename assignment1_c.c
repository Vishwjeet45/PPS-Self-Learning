#include <stdio.h>

/* Snippet C - Infinite loop fixed:
   "count++" made count grow 5, 6, 7... so "count > 0" never became
   false and the loop never ended.
   FIX: use "count--" so count moves 5, 4, 3, 2, 1, 0 towards the
   stopping condition and the loop ends. */
int main() {
    int count = 5;
    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;                      /* FIX: was "count++" (infinite loop) */
    }
    printf("Done!\n");
    return 0;
}
