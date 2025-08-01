#include <stdio.h>

int main() {
    float diem;
    printf("Nhap diem trung binh (tu 0 den 10): ");
    scanf("%f", &diem);
    if (diem < 0 || diem > 10) {
        printf("diem khong hop le. Vui long nhap diem trong khoang [0, 10].\n");
    }
    else if (diem >= 8) {
        printf("Hoc luc gioi\n");
    }
    else if (diem >= 6.5) {
        printf("Hoc luc kha\n");
    }
    else if (diem >= 5) {
        printf("Hoc luc trung binh\n");
    }
    else {
        printf("Hoc luc yeu\n");
    }

    return 0;
}