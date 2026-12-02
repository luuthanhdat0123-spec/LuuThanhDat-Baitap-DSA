#include <stdio.h>

void turn_off_kth_bit(int n, int k){
    int kq = n & ~(1 << (k - 1));
    printf("Sau khi tat bit thu %d cua %d: %d\n", k, n, kq);
}

void turn_on_kth_bit(int n, int k){
    int kq = n | (1 << (k - 1));
    printf("Sau khi bat bit thu %d cua %d: %d\n", k, n, kq);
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
    turn_off_kth_bit(n, k);
    turn_on_kth_bit(n, k);
    return 0;
}
