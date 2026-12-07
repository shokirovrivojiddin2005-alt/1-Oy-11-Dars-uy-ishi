// 1-Oy 11-Dars Uy ishi:
// 2 -Misol: matematik shakllarni yuzi hisoblash:
#include <stdio.h>
int main() {
    int tanlov = 0;
    int a = 0;
    int b = 0;
    int yuza = 0;
    printf("Shaklni tanlang:\n");
    printf("1. Kvadrat\n");
    printf("2. To'g'ri to'rtburchak\n");
    printf("3. Uchburchak\n");
    printf("Tanlovingiz (1-3): ");
    scanf("%d", &tanlov);
    switch (tanlov) {
        case 1:
            printf("Kvadrat tomonini kiriting: ");
            scanf("%d", &a);
            yuza = a * a;
            printf("Kvadratning yuzi: %d\n", yuza);
            break;
        case 2:
            printf("Birinchi tomonini kiriting: ");
            scanf("%d", &a);
            printf("Ikkinchi tomonini kiriting: ");
            scanf("%d", &b);
            yuza = a * b;
            printf("To'g'ri to'rtburchakning yuzi: %d\n", yuza);
            break;
        case 3:
            printf("Uchburchak asosini kiriting: ");
            scanf("%d", &a);
            printf("Uchburchak balandligini kiriting: ");
            scanf("%d", &b);
            yuza = a * b / 2;
            printf("Uchburchakning yuzi: %d\n", yuza);
            break;
        default:
            printf("Xatolik: noto'g'ri tanlov kiritildi!\n");
    }
    return 0;
}