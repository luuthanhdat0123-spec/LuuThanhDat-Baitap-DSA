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
void merge_sort(int a[], int n){
    if (n < 2){
        printf("Mang sau khi sap xep la: ");
        for (int i = 0; i < n; i++){
            printf("%d ", a[i]);
        }
        printf("\n");
        return;
    }
    int temp[n];
    for (int size = 1; size < n; size = size * 2){
        for (int left = 0; left < n - 1; left += 2 * size){
            int mid = left + size - 1;
            int right = left + 2 * size - 1;
             if (mid >= n - 1){
                break;
            }
            if (right >= n){
                right = n - 1;
            }
            int i = left;
            int j = mid + 1;
            int k = left;
            while (i <= mid && j <= right){
                if (a[i] <= a[j]){
                    temp[k] = a[i];
                    i++;
                } else {
                    temp[k] = a[j];
                    j++;
                }
                k++;
            }
            while (i <= mid){
                temp[k] = a[i];
                i++;
                k++;
            }
            while (j <= right){
                temp[k] = a[j];
                j++;
                k++;
            }
            for (int m = left; m <= right; m++){
                a[m] = temp[m];
            }
        }
    }
    printf("Mang sau khi sap xep la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("So phan tu khong hop le!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    merge_sort(a, n);
    return 0;
}
