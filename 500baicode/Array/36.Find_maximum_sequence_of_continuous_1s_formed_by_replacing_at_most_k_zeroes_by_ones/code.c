#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu a[%d] (0 hoac 1): ", i);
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

void max_ones_replace_k_zeros(int a[], int n, int k){
    int max_len = 0;
    int start = 0;
    int end = -1;
    for (int i = 0; i < n; i++){
        int count0 = 0;
        for (int j = i; j < n; j++){
            if (a[j] == 0){
                count0++;
            }
            if (count0 > k){
                break;
            }
            int len = j - i + 1;
            if (len > max_len){
                max_len = len;
                start = i;
                end = j;
            }
        }
    }
    printf("Do dai day so 1 lien tiep lon nhat la: %d\n", max_len);
    if (max_len > 0){
        printf("Doan tu chi so %d den %d\n", start, end);
    }
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang nhi phan: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Mang rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    int k;
    printf("Nhap so luong so 0 toi da duoc thay the k: ");
    scanf("%d", &k);
    if (k < 0){
        printf("Gia tri k khong hop le!\n");
        return 0;
    }
    max_ones_replace_k_zeros(a, n, k);
    return 0;
}
