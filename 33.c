
#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100], str3[200];

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);


    printf("\nLength of first string = %d", (int)strlen(str1));


    strcpy(str3, str1);
    printf("\nCopied string = %s", str3);


    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);


    if (strcmp(str3, str2) == 0) {
        printf("\nBoth strings are equal.");
    }
    else {
        printf("\nBoth strings are not equal.");
    }
}
