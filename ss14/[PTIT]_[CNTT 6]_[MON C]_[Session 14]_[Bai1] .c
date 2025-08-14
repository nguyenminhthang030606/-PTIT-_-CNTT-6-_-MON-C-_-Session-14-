#include <stdio.h>

int sum(int a, int b) {
    return a + b;
}
int main() {
    int a, b, tong;
    printf("Nhap vao so a va b: ");
    scanf("%d %d", &a, &b);
    tong = sum(a, b);
    printf("Tong cua a va b: %d\n", tong);
    return 0;
}