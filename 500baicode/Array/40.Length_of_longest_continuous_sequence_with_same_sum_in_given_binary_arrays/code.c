#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu a[%d] (0 hoac 1): ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void longest_same_sum_span(int a[], int b[], int n){
    int max_len = 0;
    int start = 0;
    int end = -1;
    for (int i = 0; i < n; i++){
        int sum1 = 0;
        int sum2 = 0;
        for (int j = i; j < n; j++){
            sum1 = sum1 + a[j];
            sum2 = sum2 + b[j];
            if (sum1 == sum2){
                int len = j - i + 1;
                if (len > max_len){
                    max_len = len;
                    start = i;
                    end = j;
                }
            }
        }
    }
    if (max_len == 0){
        printf("Khong co doan con nao cung tong!\n");
    } else {
        printf("Do dai doan con cung tong lon nhat la: %d (tu chi so %d den %d)\n", max_len, start, end);
    }
}

int main(){
    int n;
    printf("Nhap so phan tu cua hai mang nhi phan: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Mang rong!\n");
        return 0;
    }
    int a[n];
    int b[n];
    printf("Nhap mang thu 1:\n");
    nhapmang(a, n);
    printf("Nhap mang thu 2:\n");
    nhapmang(b, n);
    printf("Mang 1: ");
    inmang(a, n);
    printf("Mang 2: ");
    inmang(b, n);
    longest_same_sum_span(a, b, n);
    return 0;
}
