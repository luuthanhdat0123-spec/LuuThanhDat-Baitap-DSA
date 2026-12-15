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

void rearrange_high_low(int a[], int n){
    for (int i = 1; i < n; i += 2){
        if (a[i - 1] > a[i]){
            int temp = a[i - 1];
            a[i - 1] = a[i];
            a[i] = temp;
        }
        if (i + 1 < n && a[i + 1] > a[i]){
            int temp = a[i + 1];
            a[i + 1] = a[i];
            a[i] = temp;
        }
    }
    printf("Mang sau khi sap xep lai: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    rearrange_high_low(a, n);
    return 0;
}
