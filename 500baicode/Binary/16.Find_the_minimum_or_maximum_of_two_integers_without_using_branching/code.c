#include <stdio.h>

void find_min_max(int x, int y){
    int min_val = y ^ ((x ^ y) & -(x < y));
    int max_val = x ^ ((x ^ y) & -(x < y));
    printf("So nho hon (min) la: %d\n", min_val);
    printf("So lon hon (max) la: %d\n", max_val);
}

int main(){
    int x, y;
    printf("Nhap hai so nguyen x va y: ");
    scanf("%d %d", &x, &y);
    find_min_max(x, y);
    return 0;
}
