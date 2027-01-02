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

void sort_using_one_swap(int a[], int n){
    int x = -1;
    int y = -1;
    for (int i = 0; i < n - 1; i++){
        if (a[i] > a[i + 1]){
            if (x == -1){
                x = i;
                y = i + 1;
            } else {
                y = i + 1;
            }
        }
    }
    if (x == -1){
        printf("Mang da duoc sap xep san, khong can doi cho!\n");
        return;
    }
    int temp = a[x];
    a[x] = a[y];
    a[y] = temp;
    printf("Da doi cho vi tri %d va %d\n", x, y);
    printf("Mang sau khi sap xep la: ");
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
    sort_using_one_swap(a, n);
    return 0;
}
