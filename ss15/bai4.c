#include <stdio.h>
int tinhTongMang(int arr[], int kichthuoc) {
    int tong = 0;
    for (int i = 0; i < kichthuoc; i++) {
        tong += arr[i];
    }
    return tong;
}

int main() {
    int mangso[] = {10, 20, 30, 40, 50};
    int kichthuoc = sizeof(mangso) / sizeof(mangso[0]);
    int ketqua = tinhtongmang(mangso, kichthuoc);
    
    printf("Tong cua mang la: %d\n", ketqua);
    return 0;
}
