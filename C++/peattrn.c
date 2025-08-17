#include <stdio.h>

int main() {
    int rows = 5;
    for (int i = 1; i <= rows; i++) { // Use <= to include the last row
        for (int j = 1; j <= i; j++) { // Use <= to include all elements
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
