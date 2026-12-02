/*C5. String Operations Using Function Pointers
Write a C program using a function pointer to perform string operations such as finding the string length, copying a string, and comparing two strings.
*/

#include <stdio.h>
#include <string.h>

void findLength(char *str) {
    int length = 0;

    while (*str != '\0') {
        length++;
        str++;
    }

    printf("Length = %d\n", length);
}

void copyString(char *str) {
    char copy[100];
    char *p = copy;

    while (*str != '\0') {
        *p = *str;
        p++;
        str++;
    }

    *p = '\0';

    printf("Copied string = %s\n", copy);
}

void compareString(char *str) {
    char str2[100];

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    char *p = str2;

    while (*str != '\0' && *p != '\0' && *str == *p) {
        str++;
        p++;
    }

    if (*str == *p)
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");
}

int main() {
    char str[100];
    int choice;

    void (*ptr)(char *);

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    printf("\n1. Find Length");
    printf("\n2. Copy String");
    printf("\n3. Compare Strings");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
        ptr = findLength;
    else if (choice == 2)
        ptr = copyString;
    else if (choice == 3)
        ptr = compareString;
    else {
        printf("Invalid choice\n");
        return 0;
    }

    ptr(str);

    return 0;
}