#include <stdio.h>
#include <math.h>
#include <conio.h>

#define e 0.001
#define f(x) (x * x * x - x - 4)
#define fd(x) (3 * x * x - 1)

void main()
{
    float a, b, x0, fx, fdx, next;
    int i = 0;

    clrscr();

    printf("Enter first value (a): ");
    scanf("%f", &a);

    printf("Enter second value (b): ");
    scanf("%f", &b);

    if (f(a) * f(b) > 0)
    {
        printf("Root not found between %.2f and %.2f", a, b);
        getch();
        return;
    }

    x0 = (a + b) / 2;

    printf("\nRoot lies between %.2f and %.2f", a, b);
    printf("\nStarting value x0 = %.4f\n", x0);

    do
    {
        fx = f(x0);
        fdx = fd(x0);
        next = x0 - (fx / fdx);

        printf("\nIteration %d:", ++i);
        printf("\n x = %.4f", x0);
        printf("\n f(x) = %.4f", fx);
        printf("\n f'(x) = %.4f", fdx);
        printf("\n Next x = %.4f\n", next);

        x0 = next;

    } while (fabs(fx) > e);

    printf("\nFinal root = %.4f\n", x0);

    getch();
}