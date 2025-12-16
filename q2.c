#include <stdio.h>

int main() {
    FILE *file;
    char name[100];
    int total = 0;

    file = fopen("attendance.txt", "r");

    if (!file) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Student Names:\n");

    while (!feof(file)) {
        if (fgets(name, sizeof(name), file)) {
            printf("%s", name);
            total++;
        }
    }

    printf("\nTotal number of students: %d\n", total);

    fclose(file);

    return 0;
}
