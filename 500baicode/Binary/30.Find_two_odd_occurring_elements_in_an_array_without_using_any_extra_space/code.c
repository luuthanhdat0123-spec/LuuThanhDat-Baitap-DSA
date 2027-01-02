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

void find_two_odd_occurring(int a[], int n){
    int xor_all = 0;
    for (int i = 0; i < n; i++){
        xor_all = xor_all ^ a[i];
    }
    int rightmost = xor_all & (-xor_all);
    int x = 0;
    int y = 0;
    for (int i = 0; i < n; i++){
        if (a[i] & rightmost){
            x = x ^ a[i];
        } else {
            y = y ^ a[i];
        }
    }
    printf("Hai phan tu xuat hien so le lan la: %d va %d\n", x, y);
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
    find_two_odd_occurring(a, n);
    return 0;
}
