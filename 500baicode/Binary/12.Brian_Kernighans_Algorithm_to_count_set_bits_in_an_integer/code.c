#include <stdio.h>

void count_set_bits(int n){
    int temp = n;
    int count = 0;
    while (temp != 0){
        temp = temp & (temp - 1);
        count++;
    }
    printf("So bit 1 trong bieu dien nhi phan cua %d la: %d\n", n, count);
}

int main(){
    int n;
    printf("Nhap so nguyen khong am n: ");
    scanf("%d", &n);
    if (n < 0){
        printf("Vui long nhap so nguyen khong am!\n");
        return 0;
    }
    count_set_bits(n);
    return 0;
}
