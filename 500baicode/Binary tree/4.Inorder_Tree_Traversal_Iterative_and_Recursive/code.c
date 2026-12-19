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
void inorder_dequy(int a[], int n, int i){
    if (i >= n || a[i] == 0){
        return;
    }
    inorder_dequy(a, n, 2 * i + 1);
    printf("%d ", a[i]);
    inorder_dequy(a, n, 2 * i + 2);
}
int main(){
    int n;
    printf("Nhap so phan tu cua cay: ");
    scanf("%d", &n);
    if (n < 1){
        printf("Cay rong\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    printf("Duyet inorder (de quy): ");
    inorder_dequy(a, n, 0);
    printf("\n");
    return 0;
}
