#include <stdio.h>

void Mang(int *arr , int k){
    for (int i = 0 ; i < k ; i++){
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i); 
    }
}

// Tính trung bình bằng con trỏ
float Average(int *arr , int n){
    int sum = 0;
    for (int i = 0 ; i < n ; i++){
        sum += *(arr + i);     
    }
    return (float)sum / n;
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[200];

    Mang(arr, n);  
    float ketQua = Average(arr, n);
    
    printf("Gia tri trung binh cua mang la: %.2f\n", ketQua);

    return 0;
}
