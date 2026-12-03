#include <stdio.h>

void check_power_of_2(int n){
    if (n > 0 && (n & (n - 1)) == 0){
        printf("%d la luy thua cua 2\n", n);
    } else {
        printf("%d khong phai luy thua cua 2\n", n);
    }
}

void find_rightmost_set_bit(int n){
    if (n <= 0){
        printf("Khong tim duoc bit 1 ngoai cung ben phai cho %d\n", n);
        return;
    }
    int x = n ^ (n & (n - 1));
    int pos = 0;
    while (x != 0){
        x = x >> 1;
        pos++;
    }
    printf("Vi tri bit 1 ngoai cung ben phai cua %d la: %d\n", n, pos);
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    check_power_of_2(n);
    find_rightmost_set_bit(n);
    return 0;
}
