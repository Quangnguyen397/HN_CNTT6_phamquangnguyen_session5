#include <stdio.h>

int main(void) {
    int diem;
printf("moi ban nhap so diem cua ban:");
scanf ("%d",&diem);
    if (diem<=10&&diem>=8) {
        printf("hoc luc gioi",diem);
    }else if (diem<=7.5&&diem>=6.5) {
        printf("hoc luc kha",diem);
    }else if (diem<=6&diem>=5) {
        printf("hoc luc trung binh",diem);
    }else if (diem<5&diem>0) {
        printf("hoc luc yeu",diem);
    }
    return 0;
}