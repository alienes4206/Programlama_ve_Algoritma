//Ali Enes Karpuzcu
//Girilen sayıyı karşılaştırma

#include <stdio.h>

int main(void) {
    int a, b;

    printf("1. sayıyı gir: ");
    scanf("%d", &a);

    printf("2. sayıyı gir: ");
    scanf("%d", &b);

    if (a > b) {
        printf("%d, %d sayısından büyüktür \n", a, b);
    } else if (a < b) {
        printf("%d, %d sayısından küçüktür.\n", a, b);
    } else {
        printf("%d ve %d eşittir.\n", a, b);
    }

    return 0;
}