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

void find_smallest_window(int a[], int n){
    int b[n];
    for (int i = 0; i < n; i++){
        b[i] = a[i];
    }
    for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (b[i] > b[j]){
                int temp = b[i];
                b[i] = b[j];
                b[j] = temp;
            }
        }
    }
    int start = -1;
    int end = -1;
    for (int i = 0; i < n; i++){
        if (a[i] != b[i]){
            if (start == -1){
                start = i;
            }
            end = i;
        }
    }
    if (start == -1){
        printf("Mang da duoc sap xep san!\n");
    } else {
        printf("Can sap xep doan nho nhat tu chi so %d den %d\n", start, end);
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
    find_smallest_window(a, n);
    return 0;
}
