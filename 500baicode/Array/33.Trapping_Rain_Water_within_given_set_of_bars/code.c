#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap chieu cao cot a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    printf("Mang chieu cao cac cot la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void trapping_rain_water(int a[], int n){
    int water = 0;
    for (int i = 1; i < n - 1; i++){
        int left_max = a[i];
        for (int j = 0; j < i; j++){
            if (a[j] > left_max){
                left_max = a[j];
            }
        }
        int right_max = a[i];
        for (int j = i + 1; j < n; j++){
            if (a[j] > right_max){
                right_max = a[j];
            }
        }
        int min_wall = left_max;
        if (right_max < min_wall){
            min_wall = right_max;
        }
        water = water + (min_wall - a[i]);
    }
    printf("Tong luong nuoc mua giu lai duoc la: %d\n", water);
}

int main(){
    int n;
    printf("Nhap so cot: ");
    scanf("%d", &n);
    if (n < 3){
        printf("Can it nhat 3 cot de giu nuoc! Luong nuoc la: 0\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    trapping_rain_water(a, n);
    return 0;
}
