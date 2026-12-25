// Ali Enes Karpuzcu
// Not hesaplama

#include <stdio.h>

int main(void)
{
    printf("Notlar 100 üzerinden hesaplanacaktır, 0 ile 100 arasında not giriniz.\n");

    int toplamyüzde = 0;
    char Qvarmı;
    int Qkaç;
    int Qyüzde;
    int Qnotu;
    float Qeklemenotu;
    int Q;
    Qnotu = 0;

    printf("Quiz yapıyor musunuz? (y/n): ");
    scanf("%c", &Qvarmı);

    if (Qvarmı == 'y')
    {
        printf("Kaç quiz yapıyorsunuz?: ");
        scanf("%d", &Qkaç);

        printf("Quizler yüzde kaç etkiliyor?: ");
        scanf("%d", &Qyüzde);

        for (int i = 1; i <= Qkaç; i++)
        {
            printf("%d. Quiz notunuz: ", i);
            scanf("%d", &Qnotu);
            Q = Q + Qnotu;
        }

        Qeklemenotu = Q * Qyüzde;
        Qeklemenotu = Qeklemenotu / 100;
        toplamyüzde = toplamyüzde + (Qkaç * Qyüzde);

        printf("\n");

        // printf("Quiz etkileme puanı %f ", Qeklemenotu);  // deneme
        // printf("Kalan yüzde %d", toplamyüzde);           // deneme
    }

    int vizenot;
    int vizeyüzde;
    float vizeeklemenotu;

    printf("Vizeden kaç aldın?: ");
    scanf("%d", &vizenot);

    printf("Vizeler yüzde kaç etkiliyor?: ");
    scanf("%d", &vizeyüzde);

    vizeeklemenotu = vizenot * vizeyüzde;
    vizeeklemenotu = vizeeklemenotu / 100;
    toplamyüzde = toplamyüzde + vizeyüzde;

    printf("\n");

    // printf("Vize etkileme puanı %f ", vizeeklemenotu); // deneme
    // printf("Kalan yüzde %d", toplamyüzde);             // deneme

    int finalnotu;
    int finalyüzdesi;
    float finaleklemenotu;

    printf("Finallerden kaç aldın?: ");
    scanf("%d", &finalnotu);

    printf("Finaller yüzde kaç etkiliyor?: ");
    scanf("%d", &finalyüzdesi);

    finaleklemenotu = finalnotu * finalyüzdesi;
    finaleklemenotu = finaleklemenotu / 100;
    toplamyüzde = toplamyüzde + finalyüzdesi;

    printf("\n");

    // printf("Final etkileme puanı %f ", finaleklemenotu); // deneme
    // printf("Kalan yüzde %d", toplamyüzde);               // deneme

    float toplamnot;
    toplamnot = finaleklemenotu + vizeeklemenotu + Qeklemenotu;

    if (toplamyüzde == 100)
    {
        if (Qvarmı == 'y')
        {
            printf("Quizlerden gelen puan = %f\n", Qeklemenotu);
            printf("Vizeden gelen puan = %f\n", vizeeklemenotu);
            printf("Finalden gelen puan = %f\n", finaleklemenotu);
            toplamnot = finaleklemenotu + vizeeklemenotu + Qeklemenotu;
            printf("Toplam notunuz: %f + %f + %f = %f\n", finaleklemenotu, vizeeklemenotu, Qeklemenotu, toplamnot);
        }

        if (Qvarmı == 'n')
        {
            printf("Vizeden gelen puan = %f\n", vizeeklemenotu);
            printf("Finalden gelen puan = %f\n", finaleklemenotu);
            toplamnot = finaleklemenotu + vizeeklemenotu;
            printf("Toplam notunuz: %f + %f = %f\n", finaleklemenotu, vizeeklemenotu, toplamnot);
        }
    }

    if (toplamyüzde != 100)
    {
        printf("Toplam yüzde yanlış girilmiştir.\n");
        printf("Girilen yüzde: %d\n", toplamyüzde);
    }

    return 0;
}