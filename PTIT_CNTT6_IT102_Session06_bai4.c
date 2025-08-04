#include <stdio.h>

int main() {
    int baseNumber;

    do {
        printf("Moi ban nhap so tu 1 den 10: ");
        scanf("%d", &baseNumber);

        if(baseNumber < 1 || baseNumber > 10) {
            printf("Gia tri khong hop le! Vui long nhap lai (1-10)\n");
        }
    } while(baseNumber < 1 || baseNumber > 10);

    printf("\n=== BANG CUU CHUONG %d ===\n", baseNumber);
    for(int multiplier = 1; multiplier <= 10; multiplier++) {
        printf("%2d x %2d = %3d\n", baseNumber, multiplier, baseNumber * multiplier);
    }

    return 0;
}
