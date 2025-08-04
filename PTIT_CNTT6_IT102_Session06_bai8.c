#include <stdio.h>

int main() {
    int a, b, max, bcnn;


    do {
        printf("Nhap so nguyen duong thu nhat: ");
        scanf("%d", &a);
        printf("Nhap so nguyen duong thu hai: ");
        scanf("%d", &b);
    } while(a <= 0 || b <= 0);


    max = (a > b) ? a : b;

  
    for(bcnn = max; ; bcnn += max) {
        if(bcnn % a == 0 && bcnn % b == 0) {
            break;
        }
    }

    printf("\nBCNN cua %d va %d la: %d", a, b, bcnn);
    return 0;
}
