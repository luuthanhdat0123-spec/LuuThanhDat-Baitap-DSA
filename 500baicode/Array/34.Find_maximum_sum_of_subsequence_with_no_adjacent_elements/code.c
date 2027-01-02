#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    printf("Mang da nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void max_sum_no_adjacent(int a[], int n){
    if (n == 1){
        printf("Tong lon nhat khong ke nhau la: %d\n", a[0]);
        return;
    }
    int dp[n];
    dp[0] = a[0];
    if (a[1] > a[0]){
        dp[1] = a[1];
    } else {
        dp[1] = a[0];
    }
    for (int i = 2; i < n; i++){
        int take = a[i];
        if (dp[i - 2] + a[i] > take){
            take = dp[i - 2] + a[i];
        }
        if (take > dp[i - 1]){
            dp[i] = take;
        } else {
            dp[i] = dp[i - 1];
        }
    }
    printf("Tong lon nhat khong ke nhau la: %d\n", dp[n - 1]);
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Mang rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    max_sum_no_adjacent(a, n);
    return 0;
}
