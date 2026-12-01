
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a lowercase string: ");
    scanf(" %[^\n]", str);

    while (str[i] != '\0') {
        str[i] = toupper((unsigned char)str[i]);
        i++;
    }
    printf("Uppercase string = %s", str);

}
