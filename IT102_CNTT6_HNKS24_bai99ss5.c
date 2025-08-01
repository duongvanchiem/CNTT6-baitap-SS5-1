#include <stdio.h>

int main() {
    const int luongngay= 160000;
    const int luongngay= 200000;

    float soluong;
    int ngaycong, chucvu;
    long phucap = 0;
    long thuong = 0;
    double luongcuoicung = 0;
    int inputhople = 1;
    printf("nhap so luong: ");
    scanf("%f", &soluong);

    printf("nhap so ngay cong trong thang: ");
    scanf("%d", &ngaycong);

    printf("nhap chuc vu (1: nhan vien, 2: to truong, 3: quan ly): ");
    scanf("%d", &chucvu);
    switch (chucvu) {
        case 1:
            phucap = 500000;
            break;
        case 2:
            phucap = 1000000;
            break;
        case 3:
            phucap = 2000000;
            break;
        default:
            printf("\n chuc vu khong hop le!\n");
            inputhople = 0;
            break;
    }
    if (inputhople) {
        if (ngaycong > 26) {
            thuong = (long)(ngaycong - 26) * thuongngayvuot;
        }
        luongCuoiCung = (double)ngaycong * luongngay * soluong + phucap+ thuong;
        printf("\n--- BANG LUONG CHI TIET ---\n");
        printf("phu cap chuc vu: %ld VND\n", phucap);
        printf("thuong vuot ngay cong: %ld VND\n", thuong);
        printf("=> tong luong duoc nhan: %.0f VND\n", luongcuoicung);
    }

    return 0;
}