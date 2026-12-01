#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int i = 0, characters = 0, words = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (str[i] != '\0') {
        if (!isspace((unsigned char)str[i])) {
            characters++;

            if (i == 0 || isspace((unsigned char)str[i - 1])) {
                words++;
            }
        }

        i++;
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);

}
