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

void find_longest_bitonic(int a[], int n){
    int max_len = 1;
    int start = 0;
    int end = 0;
    for (int i = 0; i < n; i++){
        int l = i;
        while (l > 0 && a[l - 1] < a[l]){
            l--;
        }
        int r = i;
        while (r < n - 1 && a[r + 1] < a[r]){
            r++;
        }
        int len = r - l + 1;
        if (len > max_len){
            max_len = len;
            start = l;
            end = r;
        }
    }
    printf("Do dai mang con Bitonic dai nhat la: %d\n", max_len);
    printf("Mang con do la (tu chi so %d den %d): ", start, end);
    for (int i = start; i <= end; i++){
        printf("%d ", a[i]);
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
    find_longest_bitonic(a, n);
    return 0;
}
