#include <stdio.h>

void add_one(int x){
    int kq = -~x;
    printf("%d + 1 = %d\n", x, kq);
}

int main(){
    int x;
    printf("Nhap so nguyen x: ");
    scanf("%d", &x);
    add_one(x);
    return 0;
}
