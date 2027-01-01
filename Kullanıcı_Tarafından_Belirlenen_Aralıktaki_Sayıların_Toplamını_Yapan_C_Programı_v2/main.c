// Ali Enes Karpuzcu
// Kullanıcı tarafından girilen aralıktaki sayıların toplamı v2

#include <stdio.h>

int main(void)
{
    int ilk;
    int son;
    int toplam = 0;

    printf("\nKullanıcı tarafından girilen aralıktaki sayıları toplayan program\n");

    printf("ilk sayıyı giriniz  ");
    scanf("%d", &ilk);

    printf("son sayıyı giriniz  ");
    scanf("%d", &son);

    if (son > ilk)
    {
        printf("\n%d", ilk);
        for (int i = ilk + 1; i <= son; i++)
        {
            printf("+%d", i);
            toplam = toplam + i;
        }
        printf("=%d\n\n", toplam);
    }
    else if (son < ilk)
    {
        printf("\nİlk sayı son sayıdan büyük olamaz tekrar deneyiniz\n\n");
    }
}
