// Ali Enes Karpuzcu
// For döngüsü ile ağaç yapan program
#include <stdio.h>

int main(void)
{
    printf("\n\n");

    for (int i = 0; i <= 1; i++)
    {
        printf("<");
        for (int j = 0; j <= 89; j++)
        {
            printf("*");
        }
        printf(">");
        printf("\n");
    }

    for (int i = 0; i <= 4; i++)
    {
        printf("<**>");
        for (int j = 0; j <= 83; j++)
        {
            printf(" ");
        }
        printf("<**>\n");
    }

    for (int i = 0; i <= 10; i++)
    {
        printf("<**>            ");
        for (int b = 0; b < 30 - i; b++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("* ");
        }
        for (int b = 0; b < 30 - i; b++)
        {
            printf(" ");
        }
        printf("          ");
        printf("<**>");
        printf("\n");
    }

    /*
    //Ortalama noktası
    int x = 0;
    for (int i = 0; i <= 100; i++)
    {
        if (x == 10)
        {
            x = 0;
        }
        printf("%d", x);
        x++;
    }
    printf("\n");

    for (int i = 0; i <= 83; i++)
    {
        if (i == 42)
        {
            printf("1");
        }
        else
        {
            printf("0");
        }
    }
    */

    for (int i = 4; i < 10 + 1; i++)
    {
        printf("<**>            ");
        for (int b = 0; b < 30 - 4 - i; b++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i + 4; j++)
        {
            printf("* ");
        }
        for (int b = 0; b < 30 - 4 - i; b++)
        {
            printf(" ");
        }
        printf("          ");
        printf("<**>");
        printf("\n");
    }

    for (int i = 4; i < 10 + 1; i++)
    {
        printf("<**>            ");
        for (int b = 0; b < 30 - 6 - i; b++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i + 6; j++)
        {
            printf("* ");
        }
        for (int b = 0; b < 30 - 6 - i; b++)
        {
            printf(" ");
        }
        printf("          ");
        printf("<**>");
        printf("\n");
    }

    for (int i = 0; i <= 10; i++)
    {
        printf("<**>            ");
        for (int b = 0; b < 26; b++)
        {
            printf(" ");
        }
        for (int j = 0; j <= 4; j++)
        {
            printf("* ");
        }
        for (int b = 0; b < 26; b++)
        {
            printf(" ");
        }
        printf("          ");
        printf("<**>");
        printf("\n");
    }

    /*
    //Ortalama noktası
    int x = 0;
    for (int i = 0; i <= 100; i++)
    {
        if (x == 10)
        {
            x = 0;
        }
        printf("%d", x);
        x++;
    }
    printf("\n");

    for (int i = 0; i <= 91; i++)
    {
        if (i == 46)
        {
            printf("1");
        }
        else
        {
            printf("0");
        }
    }
    printf("\n");
    */

    for (int i = 0; i <= 2; i++)
    {
        printf("<*");
        for (int j = 0; j <= 87; j++)
        {
            printf("*");
        }
        printf("*>");
        printf("\n");
    }

    printf("\n\n");
    return 0;
}
