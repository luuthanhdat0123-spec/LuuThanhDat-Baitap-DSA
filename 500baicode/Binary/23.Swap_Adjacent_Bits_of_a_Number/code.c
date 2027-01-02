#include <stdio.h>

void swap_adjacent_bits(int n){
    int res = n;
    for (int i = 0; i < 30; i = i + 2){
        int b1 = (res >> i) & 1;
        int b2 = (res >> (i + 1)) & 1;
        if (b1 != b2){
            res = res ^ (1 << i);
            res = res ^ (1 << (i + 1));
        }
    }
    printf("So %d sau khi doi cho cac cap bit ke nhau la: %d\n", n, res);
}

int main(){
    int n;
    printf("Nhap so nguyen khong am n: ");
    scanf("%d", &n);
    if (n < 0){
        printf("Vui long nhap so nguyen khong am!\n");
        return 0;
    }
    swap_adjacent_bits(n);
    return 0;
}
