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
void preorder_dequy(int a[], int n, int i){
    if (i >= n || a[i] == 0){
        return;
    }
    printf("%d ", a[i]);
    preorder_dequy(a, n, 2 * i + 1);
    preorder_dequy(a, n, 2 * i + 2);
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
    printf("Duyet preorder (de quy): ");
    preorder_dequy(a, n, 0);
    printf("\n");
    printf("Duyet preorder (vong lap): ");
    preorder_vonglap(a, n);
    printf("\n");
    return 0;
}
