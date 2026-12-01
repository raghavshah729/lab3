#include <stdio.h>
#include <math.h>

int isarmstrong(int n) {
 
    if(n<0) {
        return 0;
    }
    int original=n;
    int digits=0;

    int temp=n;
    
    if(temp==0) 
    {
      digits = 1;
    }

    while(temp>0){
        digits++;
        temp=temp/10;
    }

   int sum=0;
    while(n>0) {
        int digit=n%10;
         sum=sum+(pow(digit, digits));
        n=n/10;
    }

    return sum==original;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isarmstrong(num)) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

}