// Ali Ene Karpuzcu
// Değişken değiştirme

#include <stdio.h>

int main(void)
{
    printf("\n");
    int x;
    int y;
    int z;

    printf("x Değerini giriniz  ");
    scanf("%d", &x);

    printf("y Değerini giriniz. ");
    scanf("%d", &y);

    z = x;
    x = y;
    y = z;
    printf("\n");

    printf("son  x değeri %d\n", x);
    printf("son  y değeri %d\n", y);
    
    printf("\n");
}