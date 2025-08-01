#include <stdio.h>
int main() {
    int a,b;
    printf("moi ban nhap vao a,b\n");
    scanf("%d %d",&a,&b);
    if (a<b) {
        printf("b la so lon hon\n");
    }else if (a>b) {
        printf("a la so lon hon\n");
    }else {
        printf("a bang b\n");
    }
    return 0;
}