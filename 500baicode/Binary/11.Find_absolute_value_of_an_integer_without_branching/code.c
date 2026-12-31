#include <stdio.h>

void find_abs_without_branching(int n){
    int mask = n >> 31;
    int res = (n + mask) ^ mask;
    printf("Gia tri tuyet doi cua %d la: %d\n", n, res);
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    find_abs_without_branching(n);
    return 0;
}
