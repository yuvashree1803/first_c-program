#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i;
    long long product = 1;

    scanf("%d", &n);

    fp = fopen("sequence.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("sequence.txt", "r");

    if(fp == NULL)
        return 1;

    for(i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        product = product * num;
    }

    fclose(fp);

    printf("%lld", product);

    return 0;
}
