#include <stdio.h>

int main() {
    double thuNhap;
    double thuephaidong;
    printf("nhap vao muc thu nhap 1 thang (trieu dong): ");
    scanf("%lf", &thuNhap);
    if (thuNhap < 0) {
        printf("thu nhap khong the la so am!\n");
    } else if (thuNhap > 10) {
        thuePhaiDong = thuNhap * 0.15;
        printf("voi muc thu nhap > 10 trieu, thue suat la 15%%\n");
        printf("so tien thue phai dong la: %.2lf trieu dong\n", thuephaidong);
    } else if (thuNhap > 5) {

        thuephaidong = thuNhap * 0.10;
        printf("voi muc thu nhap tu 5 den 10 trieu, thue suat la 10%%\n");
        printf("so tien thue phai dong la: %.2lf trieu dong\n", thuephaidong);
    } else {
        thuephaidong = thuNhap * 0.05;
        printf("voi muc thu nhap <= 5 trieu, thue suat la 5%%\n");
        printf("so tien thue phai dong la: %.2lf trieu dong\n", thuephaidong);
    }

    return 0;
}