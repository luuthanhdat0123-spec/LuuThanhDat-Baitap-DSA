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

void find_odd_occurring(int a[], int n){
    int res = 0;
    for (int i = 0; i < n; i++){
        res = res ^ a[i];
    }
    printf("Phan tu xuat hien so le lan la: %d\n", res);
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
    find_odd_occurring(a, n);
    return 0;
}
