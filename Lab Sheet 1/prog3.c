//Program to find the root using Secant Method
#include <stdio.h>
#include <math.h>

#define f(x) (x*x - 4*x - 10)

int main()
{
    float x0, x1, x2;
    float fx0, fx1, fx2;
    float err = 0.0001;
    int count = 0;

    printf("Enter the initial guesses x0 and x1:\n");
    printf("x0 = ");
    scanf("%f", &x0);
    printf("x1 = ");
    scanf("%f", &x1);

    printf("\nCalculation table:\n");
    printf("-------------------------------------------------------------------------------\n");
    printf("%10s %10s %12s %12s %12s %12s\n",
           "x0", "x1", "f(x0)", "f(x1)", "x2", "f(x2)");
    printf("-------------------------------------------------------------------------------\n");

    do
    {
        fx0 = f(x0);
        fx1 = f(x1);

        if (fx1 - fx0 == 0)
        {
            printf("\nDivision by zero error. Method fails.\n");
            return 0;
        }

        x2 = (x0 * fx1 - x1 * fx0) / (fx1 - fx0);
        fx2 = f(x2);

        printf("%10.4f %10.4f %12.4f %12.4f %12.4f %12.4f\n",
               x0, x1, fx0, fx1, x2, fx2);

        x0 = x1;
        x1 = x2;

        count++;

    } while (fabs(fx2) > err);

    printf("-------------------------------------------------------------------------------\n");
    printf("\nRequired root = %.6f", x2);
    printf("\nNumber of iterations = %d\n", count);
    return 0;
}
