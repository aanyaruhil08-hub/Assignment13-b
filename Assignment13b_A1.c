/*A1. Largest and Smallest Elements in an Array 
Write a C program to find the largest and smallest elements in an array using pointer arithmetic.*/


#include <stdio.h>

void find_limit(int *a, int *s, int *l, int n)
{
    int i;

    *s = *a;
    *l = *a;

    for (i = 1; i < n; i++)
    {
        if (*(a + i) < *s)
            *s = *(a + i);

        if (*(a + i) > *l)
            *l = *(a + i);
    }
}

int main()
{
    int a[100], n, i;
    int smallest, largest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", a + i);

    find_limit(a, &smallest, &largest, n);

    printf("Smallest element = %d\n", smallest);
    printf("Largest element = %d\n", largest);

    return 0;
}