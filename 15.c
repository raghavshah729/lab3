#include<stdio.h>
int x(int n);    
int main()

{
    int n,a;
    printf("enter number:");
    scanf("%d",&n);

    a=x(n);
    if(a==1)
    printf("even number");

    else 
    printf("odd no");
}

int x(int n)
{
    int a=0; 

    if(n%2==0)
    a=1;

    return a;
}