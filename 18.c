#include <stdio.h>
int x, y;
void exchange(void) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter y: ");
    scanf("%d", &y);

    printf("Before: x = %d, y = %d\n", x, y);
    exchange();
    printf("After:  x = %d, y = %d\n", x, y);z
}