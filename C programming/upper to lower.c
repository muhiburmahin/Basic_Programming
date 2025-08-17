#include <stdio.h>

int main() {
    char lower, upper;
    printf("Enter any Uppercase letter: ");
    scanf("%c", &upper);

    lower=toupper (upper);
    printf(" Lowercase letter: %c", lower);


}
