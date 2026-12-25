// Ali Enes Karpuzcu
// Girilen 3 sayının çarpımını bulan program

#include <stdio.h>

int main(void)
{
    int a;
    int l;
    int i;
    int c;

    printf("Çarpmak istediğiniz 3 sayıyı giriniz\n");

    printf("Birinci sayı\n");
    scanf("%d", &a);

    printf("İkinci sayı\n");
    scanf("%d", &l);

    printf("Üçüncü sayı\n");
    scanf("%d", &i);

    c = a * l * i;

    printf("%d"
           "x"
           "%d"
           "x"
           "%d"
           "=",
           a, l, i);

    printf("%d", c);
    printf("\n");
    return 0;
}