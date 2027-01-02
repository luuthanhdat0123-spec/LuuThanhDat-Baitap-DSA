#include <stdio.h>

void swap_two_bits(int n, int p, int q){
    int bit_p = (n >> p) & 1;
    int bit_q = (n >> q) & 1;
    int res = n;
    if (bit_p != bit_q){
        res = res ^ (1 << p);
        res = res ^ (1 << q);
    }
    printf("So sau khi doi cho bit %d va bit %d la: %d\n", p, q, res);
}

int main(){
    int n, p, q;
    printf("Nhap so nguyen khong am n: ");
    scanf("%d", &n);
    if (n < 0){
        printf("Vui long nhap so nguyen khong am!\n");
        return 0;
    }
    printf("Nhap hai vi tri bit p va q (0..30): ");
    scanf("%d %d", &p, &q);
    if (p < 0 || p > 30 || q < 0 || q > 30){
        printf("Vi tri bit khong hop le!\n");
        return 0;
    }
    swap_two_bits(n, p, q);
    return 0;
}
