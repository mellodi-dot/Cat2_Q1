/*
Name:Melvin nderitu
Reg:CT100/G/26132/25
Description:Cat2 q1


   Explanation (embedded here as comments):
   - An array in C is a contiguous block of memory that stores a fixed-size
     sequence of elements of the same type. You access elements using zero-based
     indices.
*/

#include <stdio.h>

int main(void) {
    /* Declare and initialize a 2x2 2D array named scores */
    int scores[2][2] = {
        {65, 92}, /* row 0: col0=65, col1=92 */
        {84, 72}  /* row 1: col0=84, col1=72 */
    };

    /* Print elements using nested for loops.
       Outer loop: iterate rows (0..1)
       Inner loop: iterate columns (0..1)
       We print in a readable matrix-like format.
    */
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            /* Print value with a space between columns */
            printf("%4d", scores[i][j]);
        }
        /* After each row, print a newline to form the matrix layout */
        printf("\n");
    }

    /* If you prefer one-per-line with explicit indices, uncomment below:
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            printf("scores[%d][%d] = %d\n", i, j, scores[i][j]);
        }
    }
    */

    return 0;
}