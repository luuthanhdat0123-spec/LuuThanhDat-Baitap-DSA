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

void find_subarray_given_sum(int a[], int n, int target){
    int check = 0;
    for (int i = 0; i < n; i++){
        int sum = 0;
        for (int j = i; j < n; j++){
            sum = sum + a[j];
            if (sum == target){
                printf("Mang con tu chi so %d den %d: ", i, j);
                for (int k = i; k <= j; k++){
                    printf("%d ", a[k]);
                }
                printf("\n");
                check = 1;
            }
        }
    }
    if (check == 0){
        printf("Khong tim thay mang con nao co tong bang %d\n", target);
    }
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
    int target;
    printf("Nhap tong can tim: ");
    scanf("%d", &target);
    find_subarray_given_sum(a, n, target);
    return 0;
}
