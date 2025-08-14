#include <stdio.h>

#define MAX 100

void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    if (*n > MAX) {
        printf("Vuot qua so luong toi da (%d). Chi nhap %d phan tu.\n", MAX, MAX);
        *n = MAX;
    }
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("Cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    if (*n >= MAX) {
        printf("Mang da day, khong the them.\n");
        return;
    }
    int pos, value;
    printf("Nhap vi tri chen (0 -> %d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri can chen: ");
    scanf("%d", &value);
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;
}

void suaPhanTu(int arr[], int n) {
    int pos, value;
    printf("Nhap vi tri can sua (0 -> %d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
}

void xoaPhanTu(int arr[], int *n) {
    int pos;
    printf("Nhap vi tri can xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void sapXepTang(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
}

void sapXepGiam(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] < arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
}

void timKiemTuyenTinh(int arr[], int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found)
        printf("Khong tim thay %d\n", x);
}

int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[MAX], n = 0, choice;
    do {
        printf("\nMENU\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: nhapMang(arr, &n); break;
            case 2: inMang(arr, n); break;
            case 3: themPhanTu(arr, &n); break;
            case 4: suaPhanTu(arr, n); break;
            case 5: xoaPhanTu(arr, &n); break;
            case 6: {
                char sub;
                printf("a. Giam dan\nb. Tang dan\nChon: ");
                scanf(" %c", &sub);
                if (sub == 'a')
                    sapXepGiam(arr, n);
                else if (sub == 'b')
                    sapXepTang(arr, n);
                else
                    printf("Lua chon khong hop le.\n");
                break;
            }
            case 7: {
                int x;
                char sub;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                printf("a. Tuyen tinh\nb. Nhi phan\nChon: ");
                scanf(" %c", &sub);
                if (sub == 'a')
                    timKiemTuyenTinh(arr, n, x);
                else if (sub == 'b') {
                    sapXepTang(arr, n);
                    int pos = timKiemNhiPhan(arr, n, x);
                    if (pos != -1)
                        printf("Tim thay %d tai vi tri %d\n", x, pos);
                    else
                        printf("Khong tim thay %d\n", x);
                } else
                    printf("Lua chon khong hop le.\n");
                break;
            }
            case 8:
                printf("Thoat\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 8);

    return 0;
}