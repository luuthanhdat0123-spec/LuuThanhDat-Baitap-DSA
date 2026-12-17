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
void check_identical(int a[], int n, int b[], int m){
    int check = 1;
    int max = n;
    if (m > max){
        max = m;
    }
    for (int i = 0; i < max; i++){
        int x = 0, y = 0; 
        if (i < n){
            x = a[i];
        }
        if (i < m){
            y = b[i];
        }
        if (x != y){
            check = 0;
            if (x == 0 || y == 0){
                printf("Hai cay khac cau truc tai vi tri %d\n", i);
            } else {
                printf("Hai cay khac gia tri tai vi tri %d: %d va %d\n", i, x, y);
            }
            break;
        }
    }
    if (check == 1){
        printf("True\n");
    } else {
        printf("False\n");
    }
}

int main(){
    int n, m;
    printf("Nhap so phan tu cua cay 1: ");
    scanf("%d", &n);
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    printf("Nhap so phan tu cua cay 2: ");
    scanf("%d", &m);
    int b[m];
    nhapmang(b, m);
    inmang(b, m);
    check_identical(a, n, b, m);
    return 0;
}
