#include <stdio.h>

void check_adjacent_bits(int n){
    if ((n & (n >> 1)) != 0){
        printf("%d CO hai bit 1 dung canh nhau\n", n);
    } else {
        printf("%d KHONG co hai bit 1 dung canh nhau\n", n);
    }
}

int main(){
    int n;
    printf("Nhap so nguyen khong am n: ");
    scanf("%d", &n);
    if (n < 0){
        printf("Vui long nhap so nguyen khong am!\n");
        return 0;
    }
    check_adjacent_bits(n);
    return 0;
}
