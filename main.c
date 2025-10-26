#include <stdio.h>
#include <math.h>

#define EXIT_SUCCESS                0
#define EXIT_UNCOMPLETE_EQUATION    1
#define EXIT_LINEAR_EQUATION        2
#define EXIT_INVALID_EQUATION       3
#define EXIT_NO_SOLUTION            4

int main()
{
    float a = 0.f;
    float b = 0.f;
    float c = 0.f;

    float D = 0.f;

    printf("a:\n");
    scanf_s("%f", &a);
    printf("b:\n");
    scanf_s("%f", &b);
    printf("c:\n");
    scanf_s("%f", &c);
    printf("\n");
    
    if (a == 0.f && b == 0.f && c == 0.f)
    {
        printf("Invalid equation!\n");
        //printf("Невалидно уравнение!\n");
        return EXIT_INVALID_EQUATION;
    }

    if ((a != 0.f && b != 0.f && c == 0.f) && (a != 0.f && b == 0.f && c != 0.f))
    {
        printf("Incomplete equqation!\n");
        //printf("Уравнението е непълно!\n");
        return EXIT_UNCOMPLETE_EQUATION;
    }

    if (a == 0.f && b != 0.f)
    {
        printf("Linear equation\nx = %.2f\n", -c / b);
        //printf("Линейно уравнение\nx = %.2f\n", -c / b);
        return EXIT_LINEAR_EQUATION;
    }

    D = (b * b) - (4 * a * c);

    if (D > 0.f)
    {
        printf("x1 = %.2f\n", (-b + sqrtf(D)) / (2 * a));
        printf("x2 = %.2f\n", (-b - sqrtf(D)) / (2 * a));
    }
    else if (D == 0.f)
    {
        printf("x = %.2f\n", -b / (2 * a));
    }
    else
    {
        printf("No solution!\n");
        //printf("Няма решение!\n");
        return EXIT_NO_SOLUTION;
    }

    return EXIT_SUCCESS;
}