// Ali Enes Karpuzcu
#include <stdio.h>
int main(void)
{
    char seçim;
    float sayı1, sayı2;
    float sonuç;

    printf("\n\nHESAP MAKİNESİ");

    printf("\nİŞLEMLER (+) (-) (/) (X) ");

    printf("\n");

    printf("\nİşlem seçiniz  ");
    scanf("%s", &seçim);

    switch (seçim)
    {
    case '+':

        printf("Toplamak istediğiniz ilk sayı  ");
        scanf("%f", &sayı1);

        printf("Toplamak istediğiniz ikinci sayı  ");
        scanf("%f", &sayı2);

        sonuç = sayı1 + sayı2;

        break;

    case '-':

        printf("Çıkarmak istediğin ilk sayı  ");
        scanf("%f", &sayı1);

        printf("Çıkarmadaki ikinci sayı ");
        scanf("%f", &sayı2);

        sonuç = sayı1 - sayı2;

        break;

    case '/':

        printf("Bölünecek sayı ");
        scanf("%f", &sayı1);

        printf("Bölüceek sayı");
        scanf("%f", &sayı2);

        sonuç = sayı1 / sayı2;

        break;

    case 'X':

        printf("Çarpılacak ilk sayı  ");
        scanf("%f", &sayı1);

        printf("Çarpılacak ikinci sayı  ");
        scanf("%f", &sayı2);

        sonuç = sayı1 * sayı2;

        break;

    default:
        printf("\nGeçerli bir işlem giriniz \n\n");
        break;
    }

    printf(" %f %c %f = %f\n\n", sayı1, seçim, sayı2, sonuç);
}
