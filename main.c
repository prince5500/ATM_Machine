#include <stdio.h>

void main()
{
    int bal = 0, amo, n, pin;

    while (1)
    {
        printf("\n\t_________________________________________");
        printf("\n\t\t   1. Balance Check :-\n");
        printf("\t\t   2. Money Withdrawl :-\n");
        printf("\t\t   3. Money Deposit :-\n");
        printf("\t\t   4. Exit :-");
        printf("\n\t_________________________________________\n");
        printf("\nEnter between 1-4 to use feature :-\t");
        // int n;
        scanf("%d", &n);
        if (n == 1)
        {
            printf("\n\t-------------------------------------------------\n");
            printf("\t\t|  Your Balance is = %d rupee  |\n", bal);
            printf("\t-------------------------------------------------\n\v");
            continue;
        }
        if (n == 2)
        {
            printf("\vEnter Withdrawl ammout :-\t");
            scanf("%d", &amo);
            if (amo <= bal)
            {
                printf("\nEnter your Atm pin:\t");
                scanf("%d", &pin);
                if (pin == 123)
                {
                    bal = bal - amo;
                    printf("\n\t.........................\n");
                    printf("\t\t%d rupee", amo);
                    printf("\n\t.........................\n");
                    printf("\n\t   withdrawl Sucessfull!\n\n");
                    continue;
                }
                else
                {
                    printf("\n\t Wrong PIN! \n    Please enter correct PIN!\n");
                }
            }
            else
            {
                printf("\n\t\tInsuffient Balance!\n");
                continue;
            }
        }
        if (n == 3)
        {
            printf("\vEnter Deposit ammout :-\t");
            scanf("%d", &amo);
            bal = bal + amo;
            printf("\n\t    Deposit Sucessful\n");
            printf("\t    Check your Balance\n");
        }
        if (n == 4)
        {
            break;
        }
    }
}