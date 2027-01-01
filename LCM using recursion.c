
#include <stdio.h>

int gcd(int a, int b)
{
    if(b == 0)
        return a;

    return gcd(b, a % b);
}

int lcm(int a, int b)
{
    if(a == 0 || b == 0)
        return 0;

    return (a / gcd(a, b)) * b;
}

int main()
{
    int a, b, c, result;

    scanf("%d %d %d", &a, &b, &c);

    if(a <= 0 || b <= 0 || c <= 0)
    {
        printf("Enter positive numbers");
        return 0;
    }

    result = lcm(lcm(a, b), c);

    printf("%d", result);

    return 0;
}

