#include <stdio.h>

void check_kth_bit(int n, int k){
    if (n & (1 << (k - 1))){
        printf("Bit thu %d cua %d dang bat (1)\n", k, n);
    } else {
        printf("Bit thu %d cua %d dang tat (0)\n", k, n);
    }
}

void toggle_kth_bit(int n, int k){
    int kq = n ^ (1 << (k - 1));
    printf("Sau khi dao bit thu %d cua %d: %d\n", k, n, kq);
}

int main(){
    int n, k;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap vi tri bit k: ");
    scanf("%d", &k);
    if (k < 1 || k > 31){
        printf("Vi tri k khong hop le\n");
        return 0;
    }
    check_kth_bit(n, k);
    toggle_kth_bit(n, k);
    return 0;
}
