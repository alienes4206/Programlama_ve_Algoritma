// Ali Enes Karpuzcu
// 1'den 100'e kadar olan sayıların toplamı

#include <stdio.h>

int main(void)
{
    int toplam = 1;
    printf("\n\n1'den 100'e kadar olan sayıların toplamı\n");
    printf("1");

    for (int i = 2; i <= 100; i++)
    {
        printf("+%d", i);
        toplam = toplam + i;
    }
    printf("=%d\n\nS", toplam);
}
