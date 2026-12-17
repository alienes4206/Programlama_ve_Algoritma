// Ali Enes Karpuzcu
// Yarı çapı girilen çemberin çevresini hesap eden program 

#include <stdio.h>

int main(void)
{

float a;
float l;
float i;
float c;
l=3.14;
i=2;

printf("Cevresini hesaplamak istesiginiz cemberin yari capini giriniz\n");
scanf("%f",&a);

c = a * l * i;

printf("%f yari capli cemberinizin cevresi %f dir\n",a,c);

printf("  \n");
return 0;
}
