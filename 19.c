#include<stdio.h>

void fibo(int n)
{
    int a=0,b=1;

    printf("Fibonacci series of %d numbers is:",n);

    for(int i=0;i<=n;i++)
    {
        printf("\n%d",a);
        int c=a+b;
        a=b;
        b=c;
    }
}

int main()
{
    int n;
    scanf("%d",&n);

    fibo(n);
}