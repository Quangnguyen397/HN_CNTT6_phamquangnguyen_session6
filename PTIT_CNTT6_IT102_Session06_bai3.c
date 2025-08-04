#include <stdio.h>

int main() {
    int inputNumber, totalSum = 0;

    printf("Moi nhap vao so: ");
    scanf("%d", &inputNumber);

    for (int i = 0; i <= inputNumber; i++) {
        totalSum += i;
    }

    printf("Tong la: %d\n", totalSum);
    return 0;
}
