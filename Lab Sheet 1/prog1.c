//program to find the root using bisection method
#include <stdio.h>
#include <math.h>

#define f(x) (x*x*x - 2*x - 5)

int main()
{
    
    float x1, x2, x0, err = 0.0001;
    float fx1, fx2, fx0;
    int count = 0;

    printf("Enter the initial guesses x1 and x2\n");
    printf("x1 = ");
    scanf("%f", &x1);
    printf("x2 = ");
    scanf("%f", &x2);

    fx1 = f(x1);
    fx2 = f(x2);

    printf("\nf(%.4f) = %.4f", x1, fx1);
    printf("\nf(%.4f) = %.4f\n", x2, fx2);

    if (fx1 * fx2 < 0)
    {
        printf("\nCalculation table:\n");
        printf("--------------------------------------------------------------------------\n");
        printf("%10s %10s %10s %10s %10s %10s\n",
               "x1", "x2", "x0", "f(x1)", "f(x2)", "f(x0)");
        printf("--------------------------------------------------------------------------\n");

        do
        {
            x0 = (x1 + x2) / 2.0;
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

        } while (fabs(x2 - x1) > err);

        printf("--------------------------------------------------------------------------\n");
        printf("\nRequired root = %.4f", x0);
        printf("\nNumber of iterations = %d\n", count);
    }
    else
    {
        printf("\nThe root is not within the bracket.\n");
    }
    
    return 0;
}
