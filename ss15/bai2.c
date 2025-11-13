#include <stdio.h>
int tinhtongchuso(int n) {
    int tong = 0;
    if (n < 0) {
        n = -n;
    }
    
    while (n != 0) {
        tong += n % 10;
        n /= 10;
    }
    
    return tong;
}

int main() {
    int so;
    
    printf("nhap mot so nguyen: ");
    scanf("%d", &so);
    
    printf("tong cac chu so cua %d la: %d\n", so, tinhtongchuso(so));
    
    return 0;
}

