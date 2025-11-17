#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {   // dùng con trỏ để truy cập phần tử
            count++;
        }
    }
    return count;
}

int main() {
    int n, x;
    int arr[200];

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    int kq = countValue(arr, n, x);

    printf("Gia tri %d xuat hien %d lan trong mang.\n", x, kq);

    return 0;
}
