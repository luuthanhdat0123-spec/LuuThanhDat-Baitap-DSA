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

void find_smallest_subarray(int a[], int n, int k){
    int check = 0;
    int min_len = n + 1;
    int start = 0;
    int end = 0;
    for (int i = 0; i < n; i++){
        int sum = 0;
        for (int j = i; j < n; j++){
            sum = sum + a[j];
            if (sum > k){
                int len = j - i + 1;
                if (check == 0 || len < min_len){
                    min_len = len;
                    start = i;
                    end = j;
                    check = 1;
                }
            }
        }
    }
    if (check == 0){
        printf("Khong co mang con nao co tong lon hon %d\n", k);
    } else {
        printf("Do dai nho nhat cua mang con co tong lon hon %d la: %d\n", k, min_len);
        printf("Mang con do la (tu chi so %d den %d): ", start, end);
        for (int i = start; i <= end; i++){
            printf("%d ", a[i]);
        }
        printf("\n");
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
    int k;
    printf("Nhap gia tri k: ");
    scanf("%d", &k);
    find_smallest_subarray(a, n, k);
    return 0;
}
