#include <stdio.h>

int main() {
    int n, i, j;

    // Input
    printf("Enter an odd number: ");
    scanf("%d", &n);

    // Check if number is odd
    if (n % 2 == 0) {
        printf("Please enter an ODD number!\n");
        return 0;
    }

    int mid = n / 2;  // Middle row index

    // Upper part including middle
    for (i = 0; i <= mid; i++) {
        // Print leading spaces
        for (j = 0; j < i; j++)
            printf("  ");

        // Print pattern
        for (j = 0; j < n - 2 * i; j++)
            printf("%d ", (i + j) % 2);

        printf("\n");
    }

    // Lower part
    for (i = mid - 1; i >= 0; i--) {
        // Print leading spaces
        for (j = 0; j < i; j++)
            printf("  ");

        // Print pattern
        for (j = 0; j < n - 2 * i; j++)
            printf("%d ", (i + j) % 2);

        printf("\n");
    }

    return 0;
}

