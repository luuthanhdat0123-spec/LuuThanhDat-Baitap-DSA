#include <stdio.h>

void check_power_of_4(int n){
    if (n > 0 && (n & (n - 1)) == 0 && (n & 0x55555555) != 0){
        printf("%d la luy thua cua 4\n", n);
    } else {
        printf("%d KHONG phai la luy thua cua 4\n", n);
    }
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    check_power_of_4(n);
    return 0;
}
