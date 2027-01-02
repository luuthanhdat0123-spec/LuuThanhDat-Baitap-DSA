#include <stdio.h>

void prev_power_of_2(int n){
    int temp = n;
    while ((temp & (temp - 1)) != 0){
        temp = temp & (temp - 1);
    }
    printf("Luy thua cua 2 lon nhat <= %d la: %d\n", n, temp);
}

int main(){
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }
    prev_power_of_2(n);
    return 0;
}
