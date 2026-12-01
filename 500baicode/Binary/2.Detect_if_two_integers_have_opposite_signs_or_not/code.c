#include <stdio.h>

void detect_opposite_signs(int x, int y){
    if ((x ^ y) < 0){
        printf("%d va %d trai dau\n", x, y);
    } else {
        printf("%d va %d cung dau\n", x, y);
    }
}

int main(){
    int x, y;
    printf("Nhap so nguyen x: ");
    scanf("%d", &x);
    printf("Nhap so nguyen y: ");
    scanf("%d", &y);
    detect_opposite_signs(x, y);
    return 0;
}
