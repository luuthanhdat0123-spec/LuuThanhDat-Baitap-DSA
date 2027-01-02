#include <stdio.h>

void check_power_of_8(int n){
    if (n > 0 && (n & (n - 1)) == 0 && (n & 0x49249249) != 0){
        printf("%d la luy thua cua 8\n", n);
    } else {
        printf("%d KHONG phai la luy thua cua 8\n", n);
    }
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    check_power_of_8(n);
    return 0;
}
