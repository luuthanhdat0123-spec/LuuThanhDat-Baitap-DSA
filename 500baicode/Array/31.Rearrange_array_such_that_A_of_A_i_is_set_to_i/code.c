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

void rearrange_array(int a[], int n){
    int res[n];
    for (int i = 0; i < n; i++){
        if (a[i] < 0 || a[i] >= n){
            printf("Phan tu a[%d] = %d nam ngoai pham vi [0, %d]!\n", i, a[i], n - 1);
            return;
        }
        res[a[i]] = i;
    }
    for (int i = 0; i < n; i++){
        a[i] = res[i];
    }
    printf("Mang sau khi sap xep lai la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang (hoan vi 0..n-1): ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Mang rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    rearrange_array(a, n);
    return 0;
}
