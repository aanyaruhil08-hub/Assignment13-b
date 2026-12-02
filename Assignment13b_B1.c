/*B1. Length of a String
Write a C program to find the length of a string using a character pointer without using strlen().
*/

#include <stdio.h>

int main() {
    char str[100];
    char *p;
    int length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while (*p != '\0' && *p != '\n') {
        length++;
        p++;
    }

    printf("Length of the string = %d\n", length);

    return 0;
}