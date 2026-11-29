
#include <stdio.h>
#include <math.h>

int main()
{
    int b = 1, i = 1;
    float A, eps, u0, u;

    do
    {
        printf("Enter A: ");
        scanf("%f", &A);
    } while(A < 0);

    do
    {
        printf("Enter epsilon (e.g., 0.0001): ");
        scanf("%f", &eps);
    } while(eps <= 0 || eps > 0.01);

    if(A == 0)
    {
        printf("Square root of 0 is 0.\n");
        return 0;
    }

    u0 = A;

    printf("Iteration 0: U = %f\n", u0);

    while(b == 1)
    {
        u = (u0 + (A / u0)) / 2;

        printf("Iteration %d: U = %f\n", i, u);

        if(fabs(u - u0) < eps)
        {
            b = 0;
        }

        u0 = u;
        i++;
    }

    printf("Converged after %d iterations.\n", i - 1);
    printf("Square root of %.2f is approximately: %.6f\n", A, u);

    return 0;
}
