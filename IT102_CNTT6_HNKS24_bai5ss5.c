#include <stdio.h>

int main() {
    const int giavecoban= 20000;

    int tuoi;
    double sotienphaitra;
    printf("nhap do tuoi khach: ");
    scanf("%d", &tuoi);
    if (tuoi < 0 || tuoi > 130) {
        printf("nhap tuoi khach vao khong hop le!\n");
    } else {
        if (tuoi < 6) {
            tienphaitra = 0;
        } else if (tuoi <= 18) {
            tienphaitra = giavecoban * 0.5;
        } else if (tuoi <= 60) {
            tienphaitra = giavecoban * 1.0;
        } else {
            tienPhaiTra = giavecoban * 0.7;
        }
        printf("so tien ve xe buyt phai tra : %.0f VND\n", tienphaitra);
    }

    return 0;
}