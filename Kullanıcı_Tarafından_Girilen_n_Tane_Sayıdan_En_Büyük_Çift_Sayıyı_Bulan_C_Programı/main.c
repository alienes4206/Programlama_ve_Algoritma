// Ali Enes Karpuzcu
// Kullanıcı tarafından girilen n tane sayıdan en büyük çift sayıyı bulan c programı

#include <stdio.h>

int main(void)
{
    int n;
    int girilensayı;
    int enbüyüksayı = -1;

    printf("********************************************************************************");
    printf("\n* Kullanıcı tarafından girilen n tane pozitif çift sayıların en büyüğünü bulma *\n");
    printf("********************************************************************************\n\n");

    printf("Bir n sayısı giriniz  ");
    scanf("%d", &n);

    printf("\n%d tane sayı giriniz \n", n);

    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &girilensayı);
        if (girilensayı % 2 == 0 && girilensayı > enbüyüksayı)
        {
            enbüyüksayı = girilensayı;
        }
    }
    if (enbüyüksayı == -1)
    {
        printf("\nGirdiğiniz sayıların arasında çift sayı yoktur\n\n");
    }
    else if (enbüyüksayı != 1)
    {
        printf("\nGirilen en büyük çift sayı %d\n\n", enbüyüksayı);
    }
}
