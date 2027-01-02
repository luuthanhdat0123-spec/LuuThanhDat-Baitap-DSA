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

void find_max_product_subarray(int a[], int n){
    int max_prod = a[0];
    int start = 0;
    int end = 0;
    for (int i = 0; i < n; i++){
        int prod = 1;
        for (int j = i; j < n; j++){
            prod = prod * a[j];
            if (prod > max_prod){
                max_prod = prod;
                start = i;
                end = j;
            }
        }
    }
    printf("Tich mang con lon nhat la: %d\n", max_prod);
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
    find_max_product_subarray(a, n);
    return 0;
}
