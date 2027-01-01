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

void find_min_sum_subarray(int a[], int n, int k){
    int min_sum = 0;
    int start = 0;
    int end = k - 1;
    for (int i = 0; i <= n - k; i++){
        int sum = 0;
        for (int j = i; j < i + k; j++){
            sum = sum + a[j];
        }
        if (i == 0 || sum < min_sum){
            min_sum = sum;
            start = i;
            end = i + k - 1;
        }
    }
    printf("Tong nho nhat cua mang con co do dai %d la: %d\n", k, min_sum);
    printf("Mang con do la (tu chi so %d den %d): ", start, end);
    for (int i = start; i <= end; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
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
    int k;
    printf("Nhap kich thuoc mang con k: ");
    scanf("%d", &k);
    if (k <= 0 || k > n){
        printf("Kich thuoc k khong hop le!\n");
        return 0;
    }
    find_min_sum_subarray(a, n, k);
    return 0;
}
