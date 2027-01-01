// Ali Enes Karpuzcu
// Kullanıcı tarafından girilen 3 sayıdan büyüğünü ve küçüğünü bulan c programı 

#include <stdio.h>
int main(void)
{
    int büyüksayı;
    int küçüksayı;
    int s1, s2, s3;

    printf("\nKullanıcı tarafından girilen 3 sayıdan en büyüğünü ve en küçüğünü bulan c programı \n");

    printf("\n3 tane sayı giriniz \n");
    scanf("%d", &s1);
    scanf("%d", &s2);
    scanf("%d", &s3);

    büyüksayı = s1;
    küçüksayı = s1;

    if (s2 > s1 && s2 > s3)
    {
        büyüksayı = s2;
    }

    if (s3 > s1 && s3 > s2)
    {
        büyüksayı = s3;
    }

    if (s2 < s1 && s2 < s3)
    {
        küçüksayı = s2;
    }

    if (s3 < s1 && s3 < s2)
    {
        küçüksayı = s3;
    }

    if (s1 == s2 && s3 == s2)
    {
        printf("\nGirdiğiniz sayılar eşittir\n\n");
    }
    else
    {
        printf("\nGirilen en büyük sayı %d\n", büyüksayı);
        printf("Girilen en küçük sayı %d\n\n", küçüksayı);
    }
    
}
