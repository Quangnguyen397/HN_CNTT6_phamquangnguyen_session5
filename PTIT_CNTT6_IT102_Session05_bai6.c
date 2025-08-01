#include<stdio.h>

int main() {
    float a;
    float b;
    float sum;
    char math;

    printf("moi ban nhap so a :");
    scanf("%f",&a);
    printf("moi ban nhap so b :");
    scanf("%f",&b);
    printf("moi ban nhap phep toan(+,-,*,/):");
    scanf(" %c",&math);

    switch(math){
        case '+':
            sum=a+b;
            printf("ket qua cua ban la : %.0f",sum);
            break;
        case '-':
            sum=a-b;
            printf("ket qua cua ban la : %.0f",sum);
            break;
        case '*':
            sum=a*b;
            printf("ket qua cua ban la : %.0f",sum);
            break;
        case '/':
            if(b==0) {
                printf("khong the chia cho 0");
            }else if (a<b){
                printf("phep toan nay kho");
            }else {
                sum=a/b;
                printf("ket qua cua ban la : %.0f",sum);
            }
            break;
        default:
            printf("phep toan khong hop le");
    }

    return 0;
}