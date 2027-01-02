#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void min_platforms(int arr[], int dep[], int n){
    int max_plat = 1;
    for (int i = 0; i < n; i++){
        int count = 0;
        for (int j = 0; j < n; j++){
            if (arr[j] <= arr[i] && dep[j] >= arr[i]){
                count++;
            }
        }
        if (count > max_plat){
            max_plat = count;
        }
    }
    printf("So san ga toi thieu can thiet la: %d\n", max_plat);
}

int main(){
    int n;
    printf("Nhap so chuyen tau: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Khong co chuyen tau nao!\n");
        return 0;
    }
    int arr[n];
    int dep[n];
    printf("Nhap thoi gian den (dang so nguyen, vd 900 cho 9h00):\n");
    nhapmang(arr, n);
    printf("Nhap thoi gian di (dang so nguyen, vd 910 cho 9h10):\n");
    nhapmang(dep, n);
    printf("Thoi gian den: ");
    inmang(arr, n);
    printf("Thoi gian di: ");
    inmang(dep, n);
    min_platforms(arr, dep, n);
    return 0;
}
