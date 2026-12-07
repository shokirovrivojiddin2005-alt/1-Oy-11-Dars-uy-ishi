// 1-Oy 11-Dars Uy ishi:
// 4 -Misol: Mashina tezligi boyicha dastur,
#include <stdio.h>
int main() {
    int tezlik = 0;
    int tanlov = 0;
    int meyor = 0;
    printf("Avtomobil tezligini kiriting (km/soat): ");
    scanf("%d", &tezlik);
    printf("Yo'l turini tanlang:\n");
    printf("1. Shahar ichida\n");
    printf("2. Shahar tashqarisida\n");
    printf("3. Avtomagistralda\n");
    printf("Tanlovingiz (1-3): ");
    scanf("%d", &tanlov);
    switch (tanlov) {
        case 1:
            meyor = 60;
            break;
        case 2:
            meyor = 90;
            break;
        case 3:
            meyor = 110;
            break;
        default:
            printf("Xatolik: noto'g'ri tanlov kiritildi!\n");
            return 0;
    }
    printf("Tezlik me'yori: %d km/soat\n", meyor);
    if (tezlik > meyor) {
        printf("Tezlik me'yordan oshgan!\n");
    } else {
        printf("Tezlik me'yordan oshmagan.\n");
    }
    return 0;
}