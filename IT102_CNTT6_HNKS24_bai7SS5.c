
#include <stdio.h>

int main() {
    char kytu;
    printf("nhap vao ky tu duy nhat: ");
    scanf(" %c", &kytu);
    if (kytu >= 'a' && kytu <= 'z') {
        char chuhoa = kytu - 32;
        printf("ky tu '%c' chuyen sang chu hoa : %c\n", kytu, chuhoa);
    }
    else if (kytu >= 'A' && kytu <= 'Z') {
        char chuthuong = kytu + 32;
        printf("ky tu '%c' chuyen sang chu thuong : %c\n", kytu, chuthuong);
    }
    else {
        printf("'%c' khong phai chu cai.\n", kytu);
    }
    return 0;
}