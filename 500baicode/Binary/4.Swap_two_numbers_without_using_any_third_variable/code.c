#include <stdio.h>

void swap_two_numbers(int x, int y){
    printf("Truoc khi hoan doi: x = %d, y = %d\n", x, y);
    x = x ^ y;
    y = x ^ y;
    x = x ^ y;
    printf("Sau khi hoan doi: x = %d, y = %d\n", x, y);
}

int main(){
    int x, y;
    printf("Nhap so nguyen x: ");
    scanf("%d", &x);
    printf("Nhap so nguyen y: ");
    scanf("%d", &y);
    swap_two_numbers(x, y);
    return 0;
}
