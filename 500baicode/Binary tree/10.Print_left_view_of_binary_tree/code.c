#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap nut thu %d (0 la rong): ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    printf("Cay da nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void print_left_view(int a[], int n){
    int start = 0;
    int count = 1;
    int check = 0;
    printf("Goc nhin ben trai cua cay (Left View): ");
    while (start < n){
        int end = start + count - 1;
        if (end >= n){
            end = n - 1;
        }
        for (int i = start; i <= end; i++){
            if (a[i] != 0){
                printf("%d ", a[i]);
                check = 1;
                break;
            }
        }
        start = start + count;
        count = count * 2;
    }
    if (check == 0){
        printf("Cay rong");
    }
    printf("\n");
}

int main(){
    int n;
    printf("Nhap so phan tu cua cay: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Cay rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    print_left_view(a, n);
    return 0;
}
