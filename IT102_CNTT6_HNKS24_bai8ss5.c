#include <stdio.h>

int main() {
    const int gia1 = 6000;
    const int gia2 = 7000;
    const int gia3 = 8500;
    const int gia4 = 10000;

    int soM3;
    double tienphaitra = 0;
    printf("nhap vao so met khoi (m3) nuoc tieu thu trong thang: ");
    scanf("%d", &soM3);
    if (soM3 < 0) {
        printf("so met khoi khong the la so am!\n");
    } else {
        if (soM3 > 30) {
            tienphaitra += (soM3 - 30) * gia4;
            soM3 = 30;
        }
        if (soM3 > 20) {
            tienphaitra += (soM3 - 20) * gia3;
            soM3 = 20;
        }
        if (soM3 > 10) {
            tienphaitra += (soM3 - 10) * gia2;
            soM3 = 10;
        }
        tienphaitra += soM3 * gia1;
        printf("tong so tien nuoc phai tra : %.0f VND\n", tienphaitra);
    }
    return 0;
}