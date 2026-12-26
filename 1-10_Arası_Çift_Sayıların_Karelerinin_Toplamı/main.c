// Ali Enes Karpuzcu
// 1 den 10 a kadar olan çift sayıların karelerinin toplamı

#include <stdio.h>

int main(void)
{
    printf("\n");
    int kalanı;
    int toplam = 0;

    for (int i = 1; i <= 10; i++)
    {
        kalanı = i % 2;
        if (kalanı == 0)
        {

            toplam = toplam + (i * i);
        }
    }
    printf("\n");
    printf("1-10 arası çift sayıların karesinin toplamı %d", toplam);
    printf("\n\n");
}
