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

void find_equilibrium_index(int a[], int n){
    int check = 0;
    printf("Cac chi so can bang la: ");
    for (int i = 0; i < n; i++){
        int left_sum = 0;
        int right_sum = 0;
        for (int j = 0; j < i; j++){
            left_sum = left_sum + a[j];
        }
        for (int j = i + 1; j < n; j++){
            right_sum = right_sum + a[j];
        }
        if (left_sum == right_sum){
            printf("%d ", i);
            check = 1;
        }
    }
    if (check == 0){
        printf("Khong co");
    }
    printf("\n");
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
    find_equilibrium_index(a, n);
    return 0;
}
