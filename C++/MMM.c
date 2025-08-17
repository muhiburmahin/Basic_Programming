#include <stdio.h>

int main() {
    int i, j, n;

    // Get the size of the pattern
    printf("Enter the size of the pattern (recommended size >= 3): ");
    scanf("%d", &n);

    // Generate the "M" pattern
    for (i = 0; i < n; i++) {
        for (j = 0; j < 2 * n; j++) {
            if (j == 0 || j == 2 * n - 2 || (i == j && j <= n) || (j == 2 * n - 2 - i && j >= n))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}

