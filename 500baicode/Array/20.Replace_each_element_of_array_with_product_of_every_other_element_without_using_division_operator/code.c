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

void replace_with_product(int a[], int n){
    int res[n];
    for (int i = 0; i < n; i++){
        int prod = 1;
        for (int j = 0; j < n; j++){
            if (j != i){
                prod = prod * a[j];
            }
        }
        res[i] = prod;
    }
    for (int i = 0; i < n; i++){
        a[i] = res[i];
    }
    printf("Mang sau khi thay the la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n < 2){
        printf("Mang phai co it nhat 2 phan tu!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    replace_with_product(a, n);
    return 0;
}
