// 1-Oy 11-Dars Uy ishi:
// 3 -Misol: Hafta kunlari chiqarish.
#include <stdio.h>
int main() {
    int kun = 0;
    printf("Hafta kunining raqamini kiriting (1-7): ");
    scanf("%d", &kun);
    switch (kun) {
        case 1:
            printf("Dasturlash darsi\n");
            break;
        case 2:
            printf("Ingliz tili darsi\n");
            break;
        case 3:
            printf("Matematika darsi\n");
            break;
        case 4:
            printf("Algoritmlar mashqi\n");
            break;
        case 5:
            printf("Jismoniy tarbiya\n");
            break;
        case 6:
            printf("Loyiha ustida ishlash\n");
            break;
        case 7:
            printf("Dam olish kuni\n");
            break;
        default:
            printf("Xatolik: kun raqami 1 dan 7 gacha bo'lishi kerak!\n");
    }
    return 0;
}