#include <stdio.h>
int daonguocso(int n) {
    int sodao = 0;
    int dau = 1;

    if (n < 0) {
        dau = -1;
        n = -n;
    }

    while (n != 0) {
        sodao = sodao * 10 + n % 10;
        n /= 10;
    }

    return sodao * dau;
}

int main() {
    int so;

    printf("nhap mot so nguyen: ");
    scanf("%d", &so);

    printf("so dao nguoc cua %d la: %d\n", so, daonguocso(so));

    return 0;
}

