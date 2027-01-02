#include <stdio.h>

void divide_without_operator(int x, int y){
    int sign = 1;
    if ((x < 0 && y > 0) || (x > 0 && y < 0)){
        sign = -1;
    }
    int a = x;
    if (a < 0){
        a = -a;
    }
    int b = y;
    if (b < 0){
        b = -b;
    }
    int q = 0;
    while (a >= b){
        a = a - b;
        q++;
    }
    q = q * sign;
    printf("Thuong cua %d chia %d la: %d (du %d)\n", x, y, q, a);
}

int main(){
    int x, y;
    printf("Nhap so bi chia x va so chia y: ");
    scanf("%d %d", &x, &y);
    if (y == 0){
        printf("Khong the chia cho 0!\n");
        return 0;
    }
    divide_without_operator(x, y);
    return 0;
}
