#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {   // so sánh từng phần tử bằng con trỏ
            return 0;                // khác nhau
        }
    }
    return 1;   // giống nhau
}

int main() {
    int n;
    int arr1[200], arr2[200];

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap mang 1:\n");
    for (int i = 0; i < n; i++) {
        printf("arr1[%d] = ", i);
        scanf("%d", &arr1[i]);
    }

    printf("Nhap mang 2:\n");
    for (int i = 0; i < n; i++) {
        printf("arr2[%d] = ", i);
        scanf("%d", &arr2[i]);
    }

    int kq = compareArrays(arr1, arr2, n);

    if (kq == 1)
        printf("Hai mang giong nhau.\n");
    else
        printf("Hai mang khac nhau.\n");

    return 0;
}
