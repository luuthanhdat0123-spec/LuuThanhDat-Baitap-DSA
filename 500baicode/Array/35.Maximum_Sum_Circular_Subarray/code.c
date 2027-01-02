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

void max_sum_circular_subarray(int a[], int n){
    int max_sum = a[0];
    int start = 0;
    int best_len = 1;
    for (int i = 0; i < n; i++){
        int sum = 0;
        for (int len = 1; len <= n; len++){
            int idx = (i + len - 1) % n;
            sum = sum + a[idx];
            if (sum > max_sum){
                max_sum = sum;
                start = i;
                best_len = len;
            }
        }
    }
    printf("Tong mang con vong lon nhat la: %d\n", max_sum);
    printf("Mang con vong do la: ");
    for (int k = 0; k < best_len; k++){
        printf("%d ", a[(start + k) % n]);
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
    max_sum_circular_subarray(a, n);
    return 0;
}
