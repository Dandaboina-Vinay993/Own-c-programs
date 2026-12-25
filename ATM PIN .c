#include <stdio.h>
int main()
{
    int pin, i;

    for(i=1; i<=3; i++)
    {
        printf("Enter ATM PIN: ");
        scanf("%d",&pin);

        if(pin==1234)
        {
            printf("Access Granted");
            return 0;
        }
        else
            printf("Wrong PIN\n");
    }

    printf("Card Blocked");
    return 0;
}