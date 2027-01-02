#include <stdio.h>

void reverse_bits(unsigned int n){
    unsigned int temp = n;
    unsigned int res = 0;
    for (int i = 0; i < 32; i++){
        res = (res << 1) | (temp & 1);
        temp = temp >> 1;
    }
    printf("So %u sau khi dao nguoc 32 bit la: %u\n", n, res);
}

int main(){
    unsigned int n;
    printf("Nhap so nguyen khong am n: ");
    scanf("%u", &n);
    reverse_bits(n);
    return 0;
}
