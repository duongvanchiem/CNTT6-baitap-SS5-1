#include <stdio.h>

int main() {
    double a, b;
    char op;
    printf("nhap so thuc thu nhat (a): ");
    scanf("%lf", &a);

    printf("nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);
    printf("nhap so thuc thu hai (b): ");
    scanf("%lf", &b);
    printf("\n");
    switch (op) {
        case '+':
            printf("ket qua: %.2lf + %.2lf = %.2lf\n", a, b, a + b);
            break;
        case '-':
            printf("ket qua: %.2lf - %.2lf = %.2lf\n", a, b, a - b);
            break;
        case '*':
            printf("ket qua: %.2lf * %.2lf = %.2lf\n", a, b, a * b);
            break;
        case '/':
            if (b == 0) {
                printf("khong the chia cho 0.\n");
            } else {
                printf("ket qua: %.2lf / %.2lf = %.2lf\n", a, b, a / b);
            }
            break;
        default:
            printf("Toan tu '%c' khong hop le.\n", op);
            break;
    }

    return 0;
}