#include <stdio.h>

int main() {
    char name[50];
    float price;
    int quantity;

    printf("Enter product name: ");
    scanf("%s", name);

    printf("Enter product price: ");
    scanf("%f", &price);

    printf("Enter product quantity: ");
    scanf("%d", &quantity);

    FILE *file = fopen("products.txt", "a");
    fprintf(file, "%s,%.2f,%d\n", name, price, quantity);
    fclose(file);

    printf("Product data stored successfully.\n");

    return 0;
}
