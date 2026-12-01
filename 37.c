
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int i = 0;
    int lower = 0, upper = 0, digit = 0, special = 0;

    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);

    while (str[i] != '\0') {
        if (islower(str[i])) {
            lower++;
        }
        else if (isupper(str[i])) {
            upper++;
        }
        else if (isdigit(str[i])) {
            digit++;
        }
        else if (!isspace(str[i])) {
            special++;
        }

        i++;
    }

    printf("\nLowercase letters = %d", lower);
    printf("\nUppercase letters = %d", upper);
    printf("\nDigits = %d", digit);
    printf("\nSpecial symbols = %d", special);

}
