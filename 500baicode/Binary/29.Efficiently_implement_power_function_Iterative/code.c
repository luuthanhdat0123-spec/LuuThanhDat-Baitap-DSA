#include <stdio.h>

void power_iterative(int x, int n){
    int res = 1;
    int base = x;
    int exp = n;
    while (exp > 0){
        if (exp & 1){
            res = res * base;
        }
        base = base * base;
        exp = exp >> 1;
    }
    printf("%d mu %d bang: %d\n", x, n, res);
}

int main(){
    int x, n;
    printf("Nhap co so x va so mu khong am n: ");
    scanf("%d %d", &x, &n);
    if (n < 0){
        printf("Vui long nhap so mu khong am!\n");
        return 0;
    }
    power_iterative(x, n);
    return 0;
}
