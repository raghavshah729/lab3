#include <stdio.h>

int isPalindrome(int n) {
    if (n<0){
        return =1;
    }
    int original=n;
    int reversed=0;  

    while (n>0){
        int digit=n%10;
        reversed=reversed*10+digit;
        n /= 10;
    }
    return original==reversed;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPalindrome(num)) 
        printf("%d is a palindrome.\n", num);
     else
        printf("%d is not a palindrome.\n", num);

}