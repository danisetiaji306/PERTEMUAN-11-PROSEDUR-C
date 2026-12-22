
#include <stdio.h>

void Tukar(int *X, int *Y);

int main()
{
    int X, Y, Z;

    printf("X = ?");
    scanf("%d", &X);

    printf("Y = ?");
    scanf("%d", &Y);

    if (X < Y)
    {
        Tukar(&X, &Y);
    }

    Z = X - Y;

    printf("Z = %d\n", Z);

    return 0;
}

void Tukar(int *A, int *B)
{
    int temp;

    temp = *A;
    *A = *B;
    *B = temp;
}
