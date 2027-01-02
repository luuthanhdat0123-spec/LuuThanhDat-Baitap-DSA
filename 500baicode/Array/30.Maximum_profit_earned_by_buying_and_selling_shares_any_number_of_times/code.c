#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap gia co phieu ngay %d: ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    printf("Mang gia co phieu la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void max_profit_shares(int a[], int n){
    int profit = 0;
    for (int i = 1; i < n; i++){
        if (a[i] > a[i - 1]){
            profit = profit + (a[i] - a[i - 1]);
        }
    }
    printf("Loi nhuan toi da thu duoc la: %d\n", profit);
}

int main(){
    int n;
    printf("Nhap so ngay giao dich: ");
    scanf("%d", &n);
    if (n < 2){
        printf("Can it nhat 2 ngay de giao dich! Loi nhuan la: 0\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    max_profit_shares(a, n);
    return 0;
}
