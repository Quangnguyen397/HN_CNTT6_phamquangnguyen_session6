#include <stdio.h>

int main() {
    const int TARGET_NUMBER = 76;
    int userInput;

    do {
        printf("Nhap vao so: ");
        scanf("%d", &userInput);
    } while(userInput != TARGET_NUMBER);

    printf("Chuc mung! Ban da doan dung!\n");
    return 0;
}
