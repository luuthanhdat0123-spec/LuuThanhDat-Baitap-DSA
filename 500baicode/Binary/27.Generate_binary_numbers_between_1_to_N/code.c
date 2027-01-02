#include <stdio.h>

void print_binary(int x){
    int bit[32];
    int len = 0;
    while (x > 0){
        bit[len] = x & 1;
        len++;
        x = x >> 1;
    }
    for (int i = len - 1; i >= 0; i--){
        printf("%d", bit[i]);
    }
}

void generate_binary_1_to_n(int n){
    printf("Cac so nhi phan tu 1 den %d la:\n", n);
    for (int i = 1; i <= n; i++){
        printf("%d: ", i);
        print_binary(i);
        printf("\n");
    }
}

int main(){
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }
    generate_binary_1_to_n(n);
    return 0;
}
