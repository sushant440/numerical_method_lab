#include <stdio.h>
#include <math.h>

int main() {
    int n, i, choice;
    float x[50], y[50], sumX = 0, sumY = 0, sumXY = 0, sumX2 = 0;
    float a, b, A;

    printf("--- Curve Fitting Menu ---\n");
    printf("1. Linear Fit (y = a + bx)\n");
    printf("2. Geometric Fit (y = ab^x)\n");
    printf("3. Exponential Fit (y = ae^bx)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 3) {
        printf("Invalid choice!\n");
        return 0;
    }

    printf("Enter number of points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++) {
        float tempX, tempY;
        printf("Point %d: ", i + 1);
        scanf("%f %f", &tempX, &tempY);

        // Apply transformations based on the chosen model
        switch (choice) {
            case 1: // Linear: No change
                x[i] = tempX;
                y[i] = tempY;
                break;
            case 2: // Geometric (y = ab^x): X = x, Y = log10(y)
                x[i] = tempX; 
                y[i] = log10(tempY);
                break;
            case 3: // Exponential (y = ae^bx): X = x, Y = ln(y)
                x[i] = tempX;
                y[i] = log(tempY);
                break;
        }

        // Accumulate sums for Least Squares
        sumX += x[i];
        sumY += y[i];
        sumXY += x[i] * y[i];
        sumX2 += x[i] * x[i];
    }

    // Solve Normal Equations:
    // b = (n*Σxy - ΣxΣy) / (n*Σx^2 - (Σx)^2)
    // A = (Σy - bΣx) / n
    b = (n * sumXY - sumX * sumY) / (n * sumX2 - sumX * sumX);
    A = (sumY - b * sumX) / n;

    printf("\n--- Results ---\n");
    switch (choice) {
        case 1:
            printf("The equation is: y = %.4f + %.4fx\n", A, b);
            break;
        case 2:
            a = pow(10, A);      // Inverse log10 for 'a'
            float b_final = pow(10, b); // Inverse log10 for 'b'
            printf("The equation is: y = %.4f(%.4f)x\n", a, b_final);
            break;
        case 3:
            a = exp(A); // Inverse ln (e^A)
            printf("The equation is: y = %.4fe^(%.4fx)\n", a, b);
            break;
    }

    return 0;
}