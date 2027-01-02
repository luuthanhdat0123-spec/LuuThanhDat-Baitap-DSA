#include <stdio.h>

void find_square(int n){
    int temp = n;
    if (temp < 0){
        temp = -temp;
    }
    int res = 0;
    for (int i = 0; i < temp; i++){
        res = res + temp;
    }
    printf("Binh phuong cua %d la: %d\n", n, res);
}

int main(){
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    find_square(n);
    return 0;
}
