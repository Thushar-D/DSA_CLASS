#include <stdio.h>
#include <math.h>

typedef struct
{
    int degree;
    float coef[101];
} polynomial;

polynomial add(polynomial a, polynomial b)
{
    polynomial c;
    int i, exp;

    c.degree = (a.degree > b.degree)
               ? a.degree : b.degree;

    for (i = 0; i <= c.degree; i++)
    {
        exp = c.degree - i;

        float x = 0, y = 0;

        if (exp <= a.degree)
            x = a.coef[a.degree - exp];

        if (exp <= b.degree)
            y = b.coef[b.degree - exp];

        c.coef[i] = x + y;
    }

    return c;
}

void display(polynomial p)
{
    int i, exp, first = 1;
    float value;

    for (i = 0; i <= p.degree; i++)
    {
        value = p.coef[i];
        exp = p.degree - i;

        if (fabs(value) < 0.00001)
            continue;

        if (!first)
        {
            if (value > 0)
                printf(" + ");
            else
                printf(" - ");
        }
        else if (value < 0)
        {
            printf("-");
        }

        if (fabs(value) != 1 || exp == 0)
            printf("%.2f", fabs(value));

        if (exp > 0)
        {
            printf("x");

            if (exp > 1)
                printf("^%d", exp);
        }

        first = 0;
    }

    if (first)
        printf("0");

    printf("\n");
}

int main()
{
    polynomial a, b, c;
    int i;

    printf("Enter degree of first polynomial: ");
    scanf("%d", &a.degree);

    if (a.degree < 0 || a.degree > 100)
        return 1;

    printf("Enter coefficients in descending order:\n");

    for (i = 0; i <= a.degree; i++)
        scanf("%f", &a.coef[i]);

    printf("Enter degree of second polynomial: ");
    scanf("%d", &b.degree);

    if (b.degree < 0 || b.degree > 100)
        return 1;

    printf("Enter coefficients in descending order:\n");

    for (i = 0; i <= b.degree; i++)
        scanf("%f", &b.coef[i]);

    c = add(a, b);

    printf("\nFirst Polynomial: ");
    display(a);

    printf("Second Polynomial: ");
    display(b);

    printf("Sum of Polynomials: ");
    display(c);

    return 0;
}