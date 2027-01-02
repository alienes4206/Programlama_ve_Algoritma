// Ali Enes Karpuzcu
// Kullanıcı tarafından girilen n tane sayıdan çiftlerini ve teklerini ayırıp toplayan program

#include <stdio.h>
int main(void)
{
    int n;
    int tek = 0;
    int çift = 0;
    int sayı;

    printf("\nKULLANICI TARAFINDAN GİRİLEN n TANE SAYIDAN ÇİFT VE TEKLERİNİ TOPLAYAN PROGRAM \n\n");
    printf("Bir n sayısı giriniz  ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("%d.sayı ", i);
        scanf("%d", &sayı);

        if (sayı % 2 == 0)
        {
            çift = çift + sayı;
        }
        else if (sayı % 2 != 0)
        {
            tek = tek + sayı;
        }
    }
    printf("\n");

    if (çift != 0)
    {
        printf("Çift sayıların toplamı %d\n", çift);
    }
    if (tek != 0)
    {
        printf("Tek sayıların toplamı %d\n", tek);
    }

    if (tek == 0)
    {
        printf("Girdiğiniz sayılarda tek sayı yoktur \n");
    }
    if (çift == 0)
    {
        printf("Girdiğiniz sayılarda çift sayı yoktur \n");
    }

    printf("\n\n");
}
