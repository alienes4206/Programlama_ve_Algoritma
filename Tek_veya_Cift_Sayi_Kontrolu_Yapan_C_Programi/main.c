// Ali Enes Karpuzcu
// Girilen sayının tek veya çift olduğunu kontrol eden program

#include <stdio.h>

int main(void)
{
    int a;
    int l;
    int i;

    printf("Bir tam sayı giriniz\n");
    scanf("%d", &a);

    l = a % 2;

    if (l == 0)
    {
        printf("Girdiğiniz %d sayısı çifttir\n", a);
    }

    if (l == 1)
    {
        printf("Girdiğiniz %d sayısı tektir\n", a);
    }

    printf("  \n");

    return 0;
}