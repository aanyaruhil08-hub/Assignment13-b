/*C2. Array of Function Pointers 
Write a C program to create an array of function pointers for calculating the square, cube, and factorial 
of a number. */

#include <stdio.h>

int square(int n) {
    return n * n;
}
    
int cube(int n) {
    return n * n * n;
}

int factorial(int n) {
    int fact = 1;

    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {
    int n;

    // Array of function pointers
    int (*ptr[3])(int) = {square, cube, factorial};

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Square = %d\n", ptr[0](n));
    printf("Cube = %d\n", ptr[1](n));
    printf("Factorial = %d\n", ptr[2](n));

    return 0;
}