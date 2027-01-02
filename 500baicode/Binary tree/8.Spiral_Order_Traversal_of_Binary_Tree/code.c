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

void spiral_order_traversal(int a[], int n){
    int start = 0;
    int count = 1;
    int level = 0;
    int check = 0;
    printf("Duyet xoan oc (Spiral Order): ");
    while (start < n){
        int end = start + count - 1;
        if (end >= n){
            end = n - 1;
        }
        if (level % 2 == 0){
            for (int i = start; i <= end; i++){
                if (a[i] != 0){
                    printf("%d ", a[i]);
                    check = 1;
                }
            }
        } else {
            for (int i = end; i >= start; i--){
                if (a[i] != 0){
                    printf("%d ", a[i]);
                    check = 1;
                }
            }
        }
        start = start + count;
        count = count * 2;
        level++;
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
    spiral_order_traversal(a, n);
    return 0;
}
