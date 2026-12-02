/*D3. Array of Structure Pointers
Define a structure named Product containing product code, product name, quantity, and price. Write a C program using an array of structure pointers to store and display the details of several products.
*/

#include <stdio.h>

struct Product {
    int code;
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product products[10];
    struct Product *ptr[10];
    int n, i;

    printf("Enter number of products: ");
    scanf("%d", &n);

    // Make each pointer point to a product
    for (i = 0; i < n; i++) {
        ptr[i] = &products[i];
    }

    // Input product details
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Product %d:\n", i + 1);

        printf("Product code: ");
        scanf("%d", &ptr[i]->code);

        printf("Product name: ");
        scanf(" %[^\n]", ptr[i]->name);

        printf("Quantity: ");
        scanf("%d", &ptr[i]->quantity);

        printf("Price: ");
        scanf("%f", &ptr[i]->price);
    }

    // Display product details
    printf("\nProduct Details:\n");

    for (i = 0; i < n; i++) {
        printf("\nProduct %d\n", i + 1);
        printf("Code: %d\n", ptr[i]->code);
        printf("Name: %s\n", ptr[i]->name);
        printf("Quantity: %d\n", ptr[i]->quantity);
        printf("Price: %.2f\n", ptr[i]->price);
    }

    return 0;
}