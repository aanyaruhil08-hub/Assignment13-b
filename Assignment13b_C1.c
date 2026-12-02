/*C1. Function Pointer for Addition
Write a C program to declare a pointer to a function that accepts two integers and returns their sum.
*/

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    int x, y, result;

    int (*ptr)(int, int);   // function pointer

    ptr = add;              // pointer points to add()

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    result = ptr(x, y);     // calling add() using pointer

    printf("Sum = %d\n", result);

    return 0;
}