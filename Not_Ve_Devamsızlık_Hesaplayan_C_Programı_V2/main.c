// Ali Enes Karpuzcu
// Öğrencilerin not ve devamsızlık bilgilerine göre harf notu ve geçme durumunu listeleyen program

#include <stdio.h>

int main(void)
{
    int n;

    printf("Kaç öğrenci var: ");
    scanf("%d", &n);
    printf("\n");

    int notu[n];
    char isim[n][50];
    int devamsizligi[n];
    char harf[n];

    for (int i = 0; i < n; i++)
    {
        printf("%d. öğrencinin adı: ", i + 1);
        scanf(" %49[^\n]", isim[i]);

        printf("Notu: ");
        scanf("%d", &notu[i]);

        printf("Devamsızlığı: ");
        scanf("%d", &devamsizligi[i]);
        printf("\n");
    }

    printf("(------- Liste -------)");
    printf("\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d. Öğrenci %s\n", i + 1, isim[i]);

        if (devamsizligi[i] > 4)
        {
            printf("%s'nin geçme notu DZ (devamsızlıktan kaldı)\n", isim[i]);
        }
        else
        {
            if (notu[i] >= 90 && notu[i] <= 100)
                harf[i] = 'A';
            else if (notu[i] >= 80)
                harf[i] = 'B';
            else if (notu[i] >= 70)
                harf[i] = 'C';
            else if (notu[i] >= 60)
                harf[i] = 'D';
            else if (notu[i] >= 50)
                harf[i] = 'E';
            else if (notu[i] < 50)
                harf[i] = 'F';

            printf("%s'nin geçme notu %c (not: %d)\n", isim[i], harf[i], notu[i]);
        }

        printf("%s'nin devamsızlığı %d\n\n", isim[i], devamsizligi[i]);
    }

    return 0;
}