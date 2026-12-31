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

void find_max_difference(int a[], int n){
    int check = 0;
    int max_diff = 0;
    int x = 0, y = 0;
    for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (a[j] > a[i]){
                int diff = a[j] - a[i];
                if (check == 0 || diff > max_diff){
                    max_diff = diff;
                    x = a[i];
                    y = a[j];
                    check = 1;
                }
            }
        }
    }
    if (check == 1){
        printf("Hieu lon nhat la: %d (cap phan tu %d va %d)\n", max_diff, x, y);
    } else {
        printf("Khong co cap phan tu thoa man dieu kien\n");
    }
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
    find_max_difference(a, n);
    return 0;
}
