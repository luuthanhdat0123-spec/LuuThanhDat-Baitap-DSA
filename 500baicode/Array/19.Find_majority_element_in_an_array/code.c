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

void find_majority_element(int a[], int n){
    int check = 0;
    for (int i = 0; i < n; i++){
        int count = 0;
        for (int j = 0; j < n; j++){
            if (a[j] == a[i]){
                count++;
            }
        }
        if (count > n / 2){
            printf("Phan tu da so trong mang la: %d (xuat hien %d lan)\n", a[i], count);
            check = 1;
            break;
        }
    }
    if (check == 0){
        printf("Khong co phan tu da so trong mang\n");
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
    find_majority_element(a, n);
    return 0;
}
