#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d, x1, x2;

    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);  // Fixed 'C' to 'c'

    d = b * b - 4 * a * c;

    if (d < 0) {
        printf("No real roots exist.\n");
    } else {
        d = sqrt(d);  // Take square root after checking non-negative
        x1 = (-b + d) / (2 * a);
        x2 = (-b - d) / (2 * a);

        printf("x1 = %lf\n", x1);
        printf("x2 = %lf\n", x2);
    }

    return 0;
}
