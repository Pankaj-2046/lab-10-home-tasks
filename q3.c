#include <stdio.h>

int main() {
    FILE *file;
    char city[50];
    float temp;
    int i;

    file = fopen("temperature.txt", "w");

    for (i = 0; i < 5; i++) {
        printf("Enter city name: ");
        scanf("%s", city);

        printf("Enter average temperature: ");
        scanf("%f", &temp);

        fprintf(file, "%s %.2f\n", city, temp);
    }

    fclose(file);

    file = fopen("temperature.txt", "r");

    char hottestCity[50];
    float hottestTemp = -9999;

    while (fscanf(file, "%s %f", city, &temp) != EOF) {
        if (temp > hottestTemp) {
            hottestTemp = temp;
            for (i = 0; i < 50; i++) {
                hottestCity[i] = city[i];
            }
        }
    }

    fclose(file);

    printf("\nCity with highest temperature: %s (%.2f)\n", hottestCity, hottestTemp);

    return 0;
}
