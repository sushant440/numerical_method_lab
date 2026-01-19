//Program to find the root using Newton-Raphson Method
#include <stdio.h>
#include <math.h>

#define f(x)  (x*x + 2*x - 2)
#define df(x) (2*x + 2)

int main()
{
    float x0, x1, fx0, dfx0;
    float err = 0.0001;
    int count = 0;

    printf("Enter the initial guess x0:\n");
    printf("x0 = ");
    scanf("%f", &x0);

    printf("\nCalculation table:\n");
    printf("-------------------------------------------------------------\n");
    printf("%10s %12s %12s %12s\n", "x0", "f(x0)", "f'(x0)", "x1");
    printf("-------------------------------------------------------------\n");

    do
    {
        fx0 = f(x0);
        dfx0 = df(x0);

        if (dfx0 == 0)
        {
            printf("\nDerivative is zero. Method fails.\n");
            return 0;
        }

        x1 = x0 - fx0 / dfx0;

        printf("%10.4f %12.4f %12.4f %12.4f\n",
               x0, fx0, dfx0, x1);

        count++;
        x0 = x1;

    } while (fabs(fx0) > err);

    printf("-------------------------------------------------------------\n");
    printf("\nRequired root = %.4f", x1);
    printf("\nNumber of iterations = %d\n", count);
    return 0;
}
