#include <stdio.h>

int factorial(int n) {
    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n;
    printf("Nhap mot so nguyen khong am: ");
    scanf("%d", &n);
        int result = factorial(n);
        printf("Giai thua cua %d la %d\n", n, result);

    return 0;
}