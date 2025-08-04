#include <stdio.h>

int main() {
    int a, b, i, ucln = 1;

    do {
        printf("Nhap so nguyen duong thu nhat: ");
        scanf("%d", &a);
        printf("Nhap so nguyen duong thu hai: ");
        scanf("%d", &b);
    } while(a <= 0 || b <= 0);


        int min = a < b ? a : b;


        for(i = 1; i <= min; i++) {
        if(a % i == 0 && b % i == 0) {
            ucln = i; // Cập nhật UCLN khi tìm thấy ước chung
        }
        }

    printf("\nUCLN cua %d va %d la: %d", a, b, ucln);
    return 0;
}
