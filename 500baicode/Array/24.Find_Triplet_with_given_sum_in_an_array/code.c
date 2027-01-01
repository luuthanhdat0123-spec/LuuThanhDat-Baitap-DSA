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

void find_triplet(int a[], int n, int target){
    int check = 0;
    for (int i = 0; i < n - 2; i++){
        for (int j = i + 1; j < n - 1; j++){
            for (int k = j + 1; k < n; k++){
                if (a[i] + a[j] + a[k] == target){
                    printf("Bo ba tim duoc: (%d, %d, %d) tai vi tri (%d, %d, %d)\n", a[i], a[j], a[k], i, j, k);
                    check = 1;
                }
            }
        }
    }
    if (check == 0){
        printf("Khong tim thay bo ba nao co tong bang %d\n", target);
    }
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n < 3){
        printf("Mang phai co it nhat 3 phan tu!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    int target;
    printf("Nhap tong can tim: ");
    scanf("%d", &target);
    find_triplet(a, n, target);
    return 0;
}
