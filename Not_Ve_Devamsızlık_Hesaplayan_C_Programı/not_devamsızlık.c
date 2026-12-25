// Ali Enes Karpuzcu
// Not ve devamsızlık durumuna göre öğrencilerin harf notlarını hesaplayan program

/*
Kullanıcı tarafından girilen öğrenci sayısına göre, her öğrencinin notunu ve devamsızlık durumunu gösteren program
100-90 A
90-80  B
80-70  C
70-60  D
60-50  E
50-0   F
MAX DEVAMSIZLIK = 4
*/

#include <stdio.h>

int main(void)
{
    int Ösayısı;
    int devamsızlık;
    int not;

    printf("Öğrenci sayısını giriniz: ");
    scanf("%d", &Ösayısı);
    printf("\n");

    for (int i = 1; i <= Ösayısı; i++)
    {
        printf("%d. Öğrencinin notu: ", i);
        scanf("%d", &not);
        printf("%d. Öğrencinin devamsızlığı: ", i);
        scanf("%d", &devamsızlık);

        if (devamsızlık > 4)
        {
            printf("Notunuz DZ, devamsızlıktan kaldınız.\n");
        }

        if (devamsızlık < 5)
        {
            if (not >= 90 && not <= 100)
            {
                printf("%d. Öğrenci A ile geçti.\n", i);
            }

            if (not >= 80 && not < 90)
            {
                printf("%d. Öğrenci B ile geçti.\n", i);
            }

            if (not >= 70 && not < 80)
            {
                printf("%d. Öğrenci C ile geçti.\n", i);
            }

            if (not >= 60 && not < 70)
            {
                printf("%d. Öğrenci D ile geçti.\n", i);
            }

            if (not >= 50 && not < 60)
            {
                printf("%d. Öğrenci E ile geçti.\n", i);
            }

            if (not >= 0 && not < 50)
            {
                printf("%d. Öğrenci F ile geçti.\n", i);
            }
        }

        printf("\n");
    }

    return 0;
}