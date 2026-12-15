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

void move_zeros_to_end(int a[], int n){
    int k = 0;
    for (int i = 0; i < n; i++){
        if (a[i] != 0){
            a[k] = a[i];
            k++;
        }
    }
    for (int i = k; i < n; i++){
        a[i] = 0;
    }
    printf("Mang sau khi chuyen so 0 xuong cuoi: ");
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
    move_zeros_to_end(a, n);
    return 0;
}
