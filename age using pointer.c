#include <stdio.h>

int main()
{
    int sum, alex, bob;

    int *p1 = &alex;
    int *p2 = &bob;

    scanf("%d", &sum);

    *p2 = (sum - 5) / 2;
    *p1 = *p2 + 5;

    printf("Alex age = %d\n", *p1);
    printf("Bob age = %d\n", *p2);

    return 0;
}
