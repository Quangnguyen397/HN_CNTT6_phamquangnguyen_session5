#include<stdio.h>

int main() {
    float soNuoc, soTien;

    printf("Nhập số m3 nước đã sử dụng: ");
    scanf("%f", &soNuoc);

    if (soNuoc <= 0) {
        printf("Số nước không hợp lệ!");
    }
    else if (soNuoc <= 10) {
        soTien = soNuoc * 6000;
    }
    else if (soNuoc <= 20) {
        soTien = 10*6000 + (soNuoc-10)*7000;
    }
    else if (soNuoc <= 30) {
        soTien = 10*6000 + 10*7000 + (soNuoc-20)*8500;
    }
    else { 
        soTien = 10*6000 + 10*7000 + 10*8500 + (soNuoc-30)*10000;
    }

    printf("Số tiền nước phải trả: %.0f VND", soTien);
    return 0;
}
