#include <stdio.h>
#include <string.h>

int main() {
    char names[10][50];
    int rooms[10];
    int n, i;

    printf("How many guests: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Guest name: ");
        scanf("%s", names[i]);

        printf("Room number: ");
        scanf("%d", &rooms[i]);
    }

    FILE *file = fopen("hotel.txt", "w");

    for (i = 0; i < n; i++) {
        fprintf(file, "%s %d\n", names[i], rooms[i]);
    }

    fclose(file);

    char look[50];
    printf("Search guest name: ");
    scanf("%s", look);

    for (i = 0; i < n; i++) {
        if (strcmp(look, names[i]) == 0) {
            printf("Room: %d\n", rooms[i]);
            return 0;
        }
    }

    printf("Not found.\n");

    return 0;
}
