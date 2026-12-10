#include <stdio.h>

/* Snippet B - Logical error fixed:
   "if (marks = 40)" used = (assignment) instead of a comparison.
   It set marks to 40, which is non-zero, so the condition was always
   true and a student with 35 marks was shown as passed.
   FIX: use the comparison "marks >= 40" (40 or more is a pass). */
int main() {
    int marks = 35;
    printf("Checking student result...\n");
    if (marks >= 40) {                /* FIX: was "marks = 40" */
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }
    return 0;                         /* braces placed on separate lines for clarity */
}
