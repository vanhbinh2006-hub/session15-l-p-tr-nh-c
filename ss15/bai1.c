#include <stdio.h>
int tinhhieu(int a, int b) {
    return a - b;
}

int tinhtich(int a, int b) {
    return a * b;
}

int main() {
    int x, y;
    
    printf("nhap so thu nhat: ");
    scanf("%d", &x);
    
    printf("nhap so thu hai: ");
    scanf("%d", &y);
    
    printf("hieu cua hai so la: %d\n", tinhhieu(x, y));
    printf("tich cua hai so la: %d\n", tinhtich(x, y));
    
    return 0;
}

