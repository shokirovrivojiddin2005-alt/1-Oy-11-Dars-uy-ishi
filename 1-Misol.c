// 1-Oy 11-Dars Uy ishi:
// 1-Misol: suv choy fofeni chiqarish dastur:

#include <stdio.h>

int main() {
      int ichimlik;
       printf("1 Dan 3 gacha sonlarni kiriting:");
    scanf("%d", &ichimlik);
  
    
    switch(ichimlik){
        case 1:
            printf("Suv");
            break;
        case 2:
            printf("Choy");
            break;
        case 3:
            printf("Kafe");
            break;
        default:
            printf("Xatolik kiritdingiz Misol: 1 yoki 2 yoki 3");

        
    }
    
    return 0;
}
    