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

void find_max_product(int a[], int n){
    if (n < 2){
        printf("Mang phai co it nhat 2 phan tu\n");
        return;
    }
    // Tìm tích lớn nhất
    int max_product = a[0] * a[1];
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if (a[i] * a[j] > max_product){
                max_product = a[i] * a[j];
            }
        }
    }
    printf("Tich lon nhat la: %d\n", max_product);
    // In tất cả các cặp có tích bằng tích lớn nhất
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if (a[i] * a[j] == max_product){
                printf("Cap so: (%d, %d)\n", a[i], a[j]);
            }
        }
    }
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    find_max_product(a, n);
    return 0;
}
