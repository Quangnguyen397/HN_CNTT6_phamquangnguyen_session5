#include <stdio.h>

int main() {
    int tuoi;
    const int giave = 20000;
    float tienve;


    printf("Nhap tuoi cua hanh khach: ");
    scanf("%d", &tuoi);


    if (tuoi < 0 || tuoi > 100) {
        printf("Loi: Tuoi nhap khong hop le!\n");
        return 1;
    }


    if (tuoi < 6) {
        tienve = 0;
    } else if (tuoi >= 6 && tuoi <= 18) {
        tienve = giave * 0.5;
    } else if (tuoi >= 19 && tuoi <= 60) {
        tienve = giave;
    } else {
        tienve = giave * 0.7;
    }


    printf("So tien hanh khach phai tra: %.0f VND\n", tienve);

    return 0;
}
