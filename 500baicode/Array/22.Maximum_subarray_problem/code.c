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

void max_subarray_sum(int a[], int n){
    int max_sum = a[0];
    int start = 0;
    int end = 0;
    for (int i = 0; i < n; i++){
        int sum = 0;
        for (int j = i; j < n; j++){
            sum = sum + a[j];
            if (sum > max_sum){
                max_sum = sum;
                start = i;
                end = j;
            }
        }
    }
    printf("Tong mang con lon nhat la: %d\n", max_sum);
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
    max_subarray_sum(a, n);
    return 0;
}
