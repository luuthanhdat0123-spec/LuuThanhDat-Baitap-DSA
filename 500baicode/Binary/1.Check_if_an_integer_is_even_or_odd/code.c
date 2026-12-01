#include <stdio.h>

void check_even_odd(int n){
    if (n & 1){
        printf("%d la so le\n", n);
    } else {
        printf("%d la so chan\n", n);
    }
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    check_even_odd(n);
    return 0;
}
