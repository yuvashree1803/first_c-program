#include <stdio.h>
#include <stdlib.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex *a, *b, *r;

    a = malloc(sizeof(struct Complex));
    b = malloc(sizeof(struct Complex));
    r = malloc(sizeof(struct Complex));

    if(a == NULL || b == NULL || r == NULL)
        return 1;

    scanf("%f %f", &a->real, &a->imag);
    scanf("%f %f", &b->real, &b->imag);

    // Addition
    r->real = a->real + b->real;
    r->imag = a->imag + b->imag;

    printf("Addition: %.2f + %.2fi\n", r->real, r->imag);

    // Subtraction
    r->real = a->real - b->real;
    r->imag = a->imag - b->imag;

    printf("Subtraction: %.2f + %.2fi\n", r->real, r->imag);

    // Multiplication
    r->real = a->real * b->real - a->imag * b->imag;
    r->imag = a->real * b->imag + a->imag * b->real;

    printf("Multiplication: %.2f + %.2fi\n", r->real, r->imag);

    // Division
    float denominator = b->real * b->real +
                        b->imag * b->imag;

    if(denominator != 0)
    {
        r->real = (a->real * b->real +
                   a->imag * b->imag) / denominator;

        r->imag = (a->imag * b->real -
                   a->real * b->imag) / denominator;

        printf("Division: %.2f + %.2fi\n",
               r->real, r->imag);
    }
    else
    {
        printf("Division not possible\n");
    }

    free(a);
    free(b);
    free(r);

    return 0;
}
