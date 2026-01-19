///Program to find the root uisng false position method
#include <stdio.h>
#include <math.h>

#define f(x) (sin(x) - x + 2)

int main()
{
    float x1, x2, x0, fx1, fx2, fx0;
    float err = 0.0001;
    int count = 0;

    printf("Enter initial guesses x1 and x2:\n");
    printf("x1 = ");
    scanf("%f", &x1);
    printf("x2 = ");
    scanf("%f", &x2);

    fx1 = f(x1);
    fx2 = f(x2);

    printf("\nf(%.4f) = %.4f", x1, fx1);
    printf("\nf(%.4f) = %.4f\n", x2, fx2);

    if (fx1 * fx2 > 0)
    {
        printf("\nRoot not bracketed.\n");
        return 0;
    }

    printf("\nCalculation table:\n");
    printf("-----------------------------------------------------------------------------\n");
    printf("%10s %10s %10s %10s %10s %10s\n",
           "x1", "x2", "x0", "f(x1)", "f(x2)", "f(x0)");
    printf("-----------------------------------------------------------------------------\n");

    do
    {
        x0 = (x1 * fx2 - x2 * fx1) / (fx2 - fx1);
        fx0 = f(x0);

        printf("%10.4f %10.4f %10.4f %10.4f %10.4f %10.4f\n",
               x1, x2, x0, fx1, fx2, fx0);

        if (fx1 * fx0 < 0)
        {
            x2 = x0;
            fx2 = fx0;
        }
        else
        {
            x1 = x0;
            fx1 = fx0;
        }

        count++;

    } while (fabs(fx0) > err);

    printf("-----------------------------------------------------------------------------\n");
    printf("\nRequired root = %.4f", x0);
    printf("\nNumber of iterations = %d\n", count);
    return 0;
}
