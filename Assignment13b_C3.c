/*C3. Searching Using a Function Pointer 
Write a C program to use a function pointer for searching an element in an array using linear search.*/


#include <stdio.h>

int linear_search(int a[], int n, int key)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
            return i;
    }

    return -1;
}

int main()
{
    int a[100], n, i, key, result;

    int (*search)(int[], int, int);

    search = linear_search;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = search(a, n, key);

    if (result == -1)
        printf("Element not found\n");
    else
        printf("Element found at position %d\n", result + 1);

    return 0;
}