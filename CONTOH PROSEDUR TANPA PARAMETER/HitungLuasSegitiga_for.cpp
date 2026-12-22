
#include <stdio.h>

void HitungLuasSegitiga();

int main()
{
    int i, N;

    printf("Banyaknya segitiga? ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++)
    {
        HitungLuasSegitiga();
    }

    return 0;
}

void HitungLuasSegitiga()
{
    float alas;
    float tinggi;
    float luas;

    printf("\nPanjang alas segitiga? ");
    scanf("%f", &alas);

    printf("Tinggi segitiga? ");
    scanf("%f", &tinggi);

    luas = (alas * tinggi) / 2.0;

    printf("Luas segitiga = %5.2f\n", luas);
}
