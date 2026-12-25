#include <stdio.h>
#include <math.h>

int main()
{
    int n, i, temp, count, remainder, result;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        temp = i;
        count = 0;
        result = 0;

        // Count digits
        while(temp != 0)
        {
            temp = temp / 10;
            count++;
        }

        temp = i;

        // Calculate Armstrong value
        while(temp != 0)
        {
            remainder = temp % 10;
            result = result + pow(remainder, count);
            temp = temp / 10;
        }

        if(result == i)
        {
            printf("%d ", i);
        }
    }

    return 0;
}