//Ali Enes Karpuzcu
//Girilen sayının tek veya çift olduğunu kontröl eden program

#include <stdio.h>

int main(void)
{

int a ;
int l ;
int i;

printf("Bir tam sayi giriniz\n");
scanf("%d", &a);

l = a % 2;

if (l == 0)
{
printf("Girdiginiz sayi cifttir\n");
}            

if (l == 1)
{
 printf("Girdiginiz %d sayisi tektir\n",a);
}

printf("  \n");


return 0;
}
