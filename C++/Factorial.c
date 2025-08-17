#include <stdio.h>

// Function to calculate factorial
int factorial(int n) {
    int i,fact=1;

    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }

        return fact;
    }
int main() {
    int number;
    printf("Enter a number to find its factorial: ");
    scanf("%d", &number);


        printf("The factorial of %d is: %d\n", number, factorial(number));

    return 0;
}

