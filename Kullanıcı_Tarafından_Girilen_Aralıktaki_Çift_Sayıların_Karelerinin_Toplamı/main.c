// Ali Enes Karpuzcu
// Kullanıcı taradfından girilen aralıktaki çift sayıların karesinin toplamı

#include <stdio.h>

int main(void)
{
    printf("\n");
    int kalanı;
    int toplam = 0;

    int sayı[100];
    int sayınınkaresi[100];
    int a = 0;
    int x;

    int baş;
    int son;
    int sonkalan = son % 2;

    printf("Başlangıç sayısı  ");
    scanf("%d", &baş);
    printf("Bitiş sayısı  ");
    scanf("%d", &son);
    printf("\n\n");

    for (int i = baş; i <= son; i++)
    {

        kalanı = i % 2;
        if (i == son)
        {
            if (kalanı == 0)
            {
                sayı[a] = i;
                sayınınkaresi[a] = i * i;
                toplam = toplam + (i * i);
                printf("+ %d karesi =   %d\n", sayı[a], sayınınkaresi[a]);
            }
            if (kalanı == 1)
            {
                sayı[a] = i;
                sayınınkaresi[a] = i * i;
                toplam = toplam + (i * i);
                printf("+ %d karesi =   %d\n", sayı[a - 1], sayınınkaresi[a - 1]);
            }
        }

        if (kalanı == 0)
        {
            if (i == son)
            {
                break;
            }
            sayı[a] = i;
            sayınınkaresi[a] = i * i;
            toplam = toplam + (i * i);

            printf("  %d karesi =   %d\n", sayı[a], sayınınkaresi[a]);

            a++;
        }
        x = a;
    }

    printf("---------------------------\n");

    printf("%d", sayınınkaresi[0]);
    for (int i = 1; i <= x - 1; i++)
    {
        printf(" + %d", sayınınkaresi[i]);
    }
    printf(" = %d\n\n", toplam);

    printf("%d-%d arası çift sayıların karesinin toplamı %d \n\n", baş, son, toplam);
}
