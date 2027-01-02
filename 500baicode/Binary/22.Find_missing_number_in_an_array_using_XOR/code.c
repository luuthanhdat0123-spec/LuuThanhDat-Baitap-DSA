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

void find_missing_number(int a[], int n){
    int res = 0;
    for (int i = 1; i <= n + 1; i++){
        res = res ^ i;
    }
    for (int i = 0; i < n; i++){
        res = res ^ a[i];
    }
    printf("So bi thieu trong doan [1, %d] la: %d\n", n + 1, res);
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang (cac so tu 1 den n+1 thieu 1 so): ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Mang rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    find_missing_number(a, n);
    return 0;
}
