#include<stdio.h>
int main() {
    double a,b;
    printf("giai phuong trinh bac nhat de tim X: ax+b=0\n");
    printf("nhap he so a");
    printf("%lf",&a);
    printf("nhap he so b");
    printf("%lf",&b);
    if (a==0) {
        if (b==0) {
            printf("phuong trinh co vo so nghiem\n");
        }else {
            printf("phuong trinh vo nghiem\n");
        }
    }else {
        double x= -b/a;
        printf("phuong trinh co nghiem duy nhat x=%lf\n",x);
    }
    return 0;
}
