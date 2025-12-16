#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    char specials[] = "!@#$%^&*()";
    int length;
    int hasSpecial = 0;

    printf("Enter password: ");
    scanf("%s", password);

    length = strlen(password);

    if (strchr(specials, password[strlen(password)-1])) {
        hasSpecial = 1;
    }

    if (length < 6) {
        printf("Weak\n");
    } else if (length >= 6 && hasSpecial == 0) {
        printf("Medium\n");
    } else {
        printf("Strong\n");
    }

    return 0;
}
