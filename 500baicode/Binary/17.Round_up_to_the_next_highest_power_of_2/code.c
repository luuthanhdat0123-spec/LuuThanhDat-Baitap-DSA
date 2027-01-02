#include <stdio.h>

void next_power_of_2(int n){
    int p = 1;
    while (p < n){
        p = p << 1;
    }
    printf("Luy thua cua 2 nho nhat >= %d la: %d\n", n, p);
}

int main(){
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }
    next_power_of_2(n);
    return 0;
}
