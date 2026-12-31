// Ali Enes Karpuzcu
// Kullanıcının girdiği sayıdan küçük en büyük 5 in katı sayıyı bulan program

#include <stdio.h>

int main(void)
{
    int girilensayı;
    int x;
    int sonuç;

    printf("\nKullanıcı tarafından girilen sayıyı kendinden küçük en büyük 5 in katı sayı yapma \n");
    printf("\nBir sayı giriniz ");
    scanf("%d", &girilensayı);

    x = girilensayı % 5;
    sonuç = girilensayı - x;

    printf("\n%d den küçük en büyük 5 in katı olan sayı %d\n", girilensayı, sonuç);
}
