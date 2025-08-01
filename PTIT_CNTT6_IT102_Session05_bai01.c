#include <stdio.h>

int main(void) {
    int a;
    int b;
printf("moi nguoi dung nhap vao so a:");
scanf("%d",&a);
printf("moi nguoi dung nhap vao b:");
    scanf("%d",&b);
    if (a>b) {
     printf("so lon hon la %d",a);
    }else if (a < b) {
        printf("so lon hon la %d",b);
    }
    return 0;
}