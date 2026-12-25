// Ali Enes Karpuzcu
// Girilen 3 sayının çarpımını bulan program 

#include <stdio.h>

int main(void)
{
int a;
int l;
int i;
int c;

printf("Carpmak istediginz 3 sayiyi girinizn\n");

printf("Birinci sayi\n");
scanf("%d", &a);

printf("ikinci sayi\n");
scanf("%d", &l);

printf("ücüncü sayi \n");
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

