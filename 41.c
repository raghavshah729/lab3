
#include <stdio.h>

int main() {
    char str[100], old, new;
    int i;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter the character to replace: ");
    scanf(" %c", &old);

    printf("Enter the new character: ");
    scanf(" %c", &new);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == old) {
            str[i] = new;
        }
    }

    printf("Modified string: %s", str);

    return 0;
}
