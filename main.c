#include <stdio.h>

int main(void) {
    int secim;
    char aciklama[100][50];
    float tutar[100];
    int sayi = 0;

    // Acilista eski harcamalari oku
    FILE *dosya = fopen("harcamalar.txt", "r");
    if (dosya != NULL) {
        while (sayi < 100 && fscanf(dosya, " %f;%49[^\n]", &tutar[sayi], aciklama[sayi]) == 2)
            sayi++;
        fclose(dosya);
    }

    do {
        printf("\n1) Ekle\n2) Listele\n3) Toplam\n0) Cikis\n");
        printf("Secim: ");
        if (scanf("%d", &secim) != 1)
            break;

        switch (secim) {
            case 1:
                if (sayi == 100) {
                    printf("Liste dolu.\n");
                    break;
                }
                printf("Aciklama: ");
                scanf(" %49[^\n]", aciklama[sayi]);
                printf("Tutar: ");
                if (scanf("%f", &tutar[sayi]) != 1) {
                    printf("Gecersiz tutar.\n");
                    while (getchar() != '\n');
                    break;
                }
                // Yeni harcamayi dosyanin sonuna ekle
                dosya = fopen("harcamalar.txt", "a");
                if (dosya != NULL) {
                    fprintf(dosya, "%.2f;%s\n", tutar[sayi], aciklama[sayi]);
                    fclose(dosya);
                } else {
                    printf("Dosyaya kaydedilemedi.\n");
                }
                sayi++;
                break;
            case 2:
                for (int i = 0; i < sayi; i++)
                    printf("%d. %s - %.2f TL\n", i + 1, aciklama[i], tutar[i]);
                break;
            case 3: {
                float toplam = 0;
                for (int i = 0; i < sayi; i++)
                    toplam = toplam + tutar[i];
                printf("Toplam: %.2f TL\n", toplam);
                break;
            }
            case 0:
                printf("Gorusuruz!\n");
                break;
            default:
                printf("Gecersiz secim.\n");
        }
    } while (secim != 0);

    return 0;
}