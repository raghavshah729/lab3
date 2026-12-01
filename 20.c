#include<stdio.h>
int prime(int n)
{
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
       { return 0;
    break;}
    }
    return 1;
}
int main()
{
    int n;
    scanf("%d",&n);

    if(prime(n))
    printf("%d is a prime number",n);

    else
    printf("%d is not a prime number",n);

    return 0;
}