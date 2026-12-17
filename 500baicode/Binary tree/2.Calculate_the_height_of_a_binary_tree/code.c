#include <stdio.h>
void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap nut thu %d: ", i);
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
void tree_height(int a[], int n){
    int height = 0;
    int start = 0;
    int count = 1;
    while (start < n){
        int check = 0;
        for (int i = start; i < start + count && i < n; i++){
            if (a[i] != 0){
                check = 1;
                break;
            }
        }
        if (check == 0){
            break;
        }
        height++;
        start = start + count;
        count = count * 2;
    }
    printf("Chieu cao cua cay la: %d\n", height);
}

int main(){
    int n;
    printf("Nhap so phan tu cua cay: ");
    scanf("%d", &n);
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    tree_height(a, n);
    return 0;
}
