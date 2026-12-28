// Ali Enes Karpuzcu
// Girilen sayıları Çıkarma

#include <stdio.h>

int main(void)
{
    printf("\n");
    int x;
    int y;
    int z;

    printf("Birinci sayıyı giriniz  ");
    scanf("%d", &x);

    printf("İkinci sayıyı giriniz  ");
    scanf("%d", &y);

    z = x - y;

    printf("%d-%d=%d\n\n", x, y, z);
}
