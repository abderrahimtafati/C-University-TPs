
#include <stdio.h>

int main()
{
    int i, n, j;
    double x, factorial, power, result;

    printf("Enter x: ");
    scanf("%lf", &x);

    do
    {
        printf("Enter number of terms: ");
        scanf("%d", &n);
    } while(n <= 2);

    // First two terms of the Taylor series
    result = 1 + x;
    power = x;

    // Calculate the remaining terms
    for(i = 2; i < n; i++)
    {
        factorial = 1;

        // Calculate factorial
        for(j = 1; j <= i; j++)
        {
            factorial *= j;
        }

        // Calculate the power of x
        power *= x;

        // Add the current term to the result
        result += power / factorial;
    }

    printf("e^%.2lf with %d terms = %.10lf\n", x, n, result);

    return 0;
}
