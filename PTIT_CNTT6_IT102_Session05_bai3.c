#include <stdio.h>

int main() {
    float a, b, x;


    printf("Nhap vao so thuc a: ");
    scanf("%f", &a);
    printf("Nhap vao so thuc b: ");
    scanf("%f", &b);


    if (a == 0) {
        if (b == 0) {
            printf("Phuong trinh co vo so nghiem.\n");
        } else {
            printf("Phuong trunh vo nghiem.\n");
        }
    } else {

        x = -b / a;
        printf("Gia tri cua x la: %.2f\n", x);
    }

    return 0;
}
