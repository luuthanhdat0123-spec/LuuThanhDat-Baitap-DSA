#include <stdio.h>

void circular_shift(unsigned int n, int k){
    k = k % 32;
    unsigned int left_res = n;
    unsigned int right_res = n;
    if (k > 0){
        left_res = (n << k) | (n >> (32 - k));
        right_res = (n >> k) | (n << (32 - k));
    }
    printf("Dich vong trai %d bit cua %u la: %u\n", k, n, left_res);
    printf("Dich vong phai %d bit cua %u la: %u\n", k, n, right_res);
}

int main(){
    unsigned int n;
    int k;
    printf("Nhap so nguyen khong am n: ");
    scanf("%u", &n);
    printf("Nhap so vi tri dich k: ");
    scanf("%d", &k);
    if (k < 0){
        printf("So vi tri dich k phai khong am!\n");
        return 0;
    }
    circular_shift(n, k);
    return 0;
}
