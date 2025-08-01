#include <stdio.h>

int main() {
    float thunhap, thue;


    printf("Nhap muc thu nhap (trieu đong/thang): ");
    scanf("%f", &thunhap);


    if (thunhap <= 5) {
        thue = thunhap * 0.05;
    }
    else if (thunhap > 5 && thunhap <= 10) {
        thue = thunhap * 0.10;
    }
    else {
        thue = thunhap * 0.15;
    }


    printf("\nSo tien thue phai dong: %.2f trieu đong\n", thue);

    return 0;
}
