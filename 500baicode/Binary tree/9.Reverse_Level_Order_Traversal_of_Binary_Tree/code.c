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

void reverse_level_order(int a[], int n){
    int lv_start[32];
    int lv_end[32];
    int levels = 0;
    int start = 0;
    int count = 1;
    while (start < n){
        int end = start + count - 1;
        if (end >= n){
            end = n - 1;
        }
        lv_start[levels] = start;
        lv_end[levels] = end;
        levels++;
        start = start + count;
        count = count * 2;
    }
    int check = 0;
    printf("Duyet theo muc nguoc (Reverse Level Order): ");
    for (int lv = levels - 1; lv >= 0; lv--){
        for (int i = lv_start[lv]; i <= lv_end[lv]; i++){
            if (a[i] != 0){
                printf("%d ", a[i]);
                check = 1;
            }
        }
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
    reverse_level_order(a, n);
    return 0;
}
