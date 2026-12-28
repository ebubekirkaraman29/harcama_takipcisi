#include <stdio.h>

int main(void)
{
    int secim;

    do
    {
        printf("\n1) Ekle\n2) Listele\n3) Toplam\n0) Cikis\n");
        printf("Secim: ");
        if (scanf("%d", &secim) != 1)
            break;

        switch (secim)
        {
        case 1:
            printf("Ekleme henuz hazir degil.\n");
            break;
        case 2:
            printf("Listeleme henuz hazir degil.\n");
            break;
        case 3:
            printf("Toplam henuz hazir degil.\n");
            break;
        case 0:
            printf("Gorusuruz!\n");
            break;
        default:
            printf("Gecersiz secim.\n");
        }
    } while (secim != 0);

    return 0;
}