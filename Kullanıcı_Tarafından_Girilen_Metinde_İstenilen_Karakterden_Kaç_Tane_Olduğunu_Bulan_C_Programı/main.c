// Ali Enes Karpuzcu
// Kullanıcı Tarafından girilen metinde kaç tane belirlenen karakter olduğunu bulan program

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char metin[1000];
    char karakter;
    int sayı = 0;

    printf("\n\nBir metin giriniz ");
    fgets(metin, sizeof(metin), stdin);

    printf("Bir karakter giriniz  ");

    scanf("%c", &karakter);

    for (int i = 0; metin[i] != '\0'; i++)
    {
        if (metin[i] == karakter)
        {
            sayı = sayı + 1;
        }
    }

    printf("\nGirdiğiniz metinde toplam %d tane %c var\n\n", sayı, karakter);
}
