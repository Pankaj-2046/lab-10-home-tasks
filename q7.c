#include <stdio.h>

int main() {
    char category[50];
    float amount;
    FILE *file;

    printf("Enter expense category: ");
    scanf("%s", category);

    printf("Enter amount: ");
    scanf("%f", &amount);

    file = fopen("expenses.txt", "a");
    fprintf(file, "%s %.2f\n", category, amount);
    fclose(file);

    file = fopen("expenses.txt", "r");

    char line[100];
    printf("\nExpenses:\n");

    while (fgets(line, sizeof(line), file)) {
        printf("%s", line);
    }

    fclose(file);

    return 0;
}
