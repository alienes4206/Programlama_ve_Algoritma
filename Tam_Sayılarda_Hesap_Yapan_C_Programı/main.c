// Ali Enes Karpuzcu
// Hesap makinesi

#include <stdio.h>

int main(void)
{
    int sayı1;
    int sayı2;
    char işlem;
    int sonuç;

    printf("\n");

    printf("TAM SAYILARDA HESAP MAKİNESİ\n");
    printf("Toplama + \n");
    printf("Çıkartma - \n");
    printf("Çarpma * \n");
    printf("Bölme / \n");
    printf("\n");

    printf("Yapmak istediğiniz bir işlem giriniz\n");
    printf("Örnek 3+2\n");
    printf("Örnek 5*8\n");
    scanf("%d %c %d", &sayı1, &işlem, &sayı2);

    if (işlem == '+')
    {
        sonuç = sayı1 + sayı2;
    }
    else if (işlem == '-')
    {
        sonuç = sayı1 - sayı2;
    }
    else if (işlem == '*')
    {
        sonuç = sayı1 * sayı2;
    }
    else if (işlem == '/')
    {
        sonuç = sayı1 / sayı2;
    }

    printf("İşleminizin sonucu %d\n", sonuç);
    return 0;
}