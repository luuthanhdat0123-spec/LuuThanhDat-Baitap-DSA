#include <stdio.h>

void find_only_set_bit(int n){
    if (n <= 0 || (n & (n - 1)) != 0){
        printf("%d khong co duy nhat 1 bit 1\n", n);
        return;
    }
    int temp = n;
    int pos = 0;
    while (temp != 0){
        temp = temp >> 1;
        pos++;
    }
    printf("Vi tri bit 1 duy nhat cua %d la: %d\n", n, pos);
}

void compute_parity(int n){
    if (n < 0){
        printf("Khong tinh parity cho so am\n");
        return;
    }
    int temp = n;
    int count = 0;
    while (temp != 0){
        temp = temp & (temp - 1);
        count++;
    }
    if (count % 2 == 1){
        printf("Parity cua %d la le (%d bit 1)\n", n, count);
    } else {
        printf("Parity cua %d la chan (%d bit 1)\n", n, count);
    }
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    find_only_set_bit(n);
    compute_parity(n);
    return 0;
}
