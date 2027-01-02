#include <stdio.h>

void conditionally_negate(int n, int flag){
    int res = (n ^ -flag) + flag;
    printf("Ket qua sau khi xu ly la: %d\n", res);
}

int main(){
    int n, flag;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap co flag (1 de doi dau, 0 de giu nguyen): ");
    scanf("%d", &flag);
    if (flag != 0 && flag != 1){
        printf("Co flag chi nhan gia tri 0 hoac 1!\n");
        return 0;
    }
    conditionally_negate(n, flag);
    return 0;
}
