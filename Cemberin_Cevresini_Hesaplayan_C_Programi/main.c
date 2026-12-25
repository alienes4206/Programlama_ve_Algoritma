// Ali Enes Karpuzcu
// Yarı çapı girilen çemberin çevresini hesap eden program

#include <stdio.h>

int main(void)
{
    float a;
    float l;
    float i;
    float c;
    l = 3.14;
    i = 2;

    printf("Çevresini hesaplamak istediğiniz çemberin yarıçapını giriniz\n");
    scanf("%f", &a);

    c = a * l * i;

    printf("%f yarıçaplı çemberinizin çevresi %f'dır\n", a, c);

    printf("  \n");
    return 0;
}