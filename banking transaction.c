#include <stdio.h>
#include <string.h>

struct Transaction
{
    char type[10];
    double amount;
};

int main()
{
    struct Transaction t[100];

    int n, i;
    double balance;
    double deposits = 0;
    double withdrawals = 0;

    scanf("%lf", &balance);
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%s %lf", t[i].type, &t[i].amount);
    }

    for(i = 0; i < n; i++)
    {
        if(strcmp(t[i].type, "D") == 0)
        {
            balance += t[i].amount;
            deposits += t[i].amount;

            printf("%.2lf ", balance);
        }
        else if(strcmp(t[i].type, "W") == 0)
        {
            if(t[i].amount <= balance)
            {
                balance -= t[i].amount;
                withdrawals += t[i].amount;

                printf("%.2lf ", balance);
            }
            else
            {
                printf("Declined ");
            }
        }
    }

    printf("\nClosing Balance: %.2lf\n", balance);
    printf("Total Deposits: %.2lf\n", deposits);
    printf("Total Withdrawals: %.2lf\n", withdrawals);

    return 0;
}
