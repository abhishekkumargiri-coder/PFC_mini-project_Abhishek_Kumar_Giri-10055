#include <stdio.h>

int main() {
    printf("Abhishek Kumar Giri: 10055");
    int n = 10;
    int sumFor = 0, sumWhile = 0;
    int countFor = 0, countWhile = 0;

    // ---------- FOR LOOP ----------
    for (int i = 1; i <= n; i++) {
        sumFor += i;
        countFor++;  // iteration counter
    }

    // ---------- WHILE LOOP ----------
    int j = 1;
    while (j <= n) {
        sumWhile += j;
        countWhile++; // iteration counter
        j++;
    }

    // ---------- RESULTS ----------
    printf("FOR LOOP RESULT:\n");
    printf("Sum = %d, Iterations = %d\n\n", sumFor, countFor);

    printf("WHILE LOOP RESULT:\n");
    printf("Sum = %d, Iterations = %d\n\n", sumWhile, countWhile);

    // Comparison
    if (countFor == countWhile)
        printf("Both loops executed the SAME number of iterations.\n");
    else
        printf("Loops executed a DIFFERENT number of iterations.\n");

    return 0;
}
/*FOR LOOP RESULT:
Sum = 55, Iterations = 10

WHILE LOOP RESULT:
Sum = 55, Iterations = 10

Both loops executed the SAME number of iterations.
*/
