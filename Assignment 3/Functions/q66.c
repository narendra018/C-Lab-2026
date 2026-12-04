#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

int ncr(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n-r));
}

int main()
{
    int n, r;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if(n < 0 || r < 0 || r > n)
        printf("Invalid input");
    else
        printf("NCR = %d", ncr(n, r));

    return 0;
}