#include <stdio.h>

void to_lowercase(char c){
    char kq = c | ' ';
    printf("Chuyen '%c' sang chu thuong: '%c'\n", c, kq);
}

void to_uppercase(char c){
    char kq = c & '_';
    printf("Chuyen '%c' sang chu hoa: '%c'\n", c, kq);
}

int main(){
    char c;
    printf("Nhap mot chu cai tieng Anh: ");
    scanf(" %c", &c);
    if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))){
        printf("Ky tu khong phai chu cai tieng Anh\n");
        return 0;
    }
    to_lowercase(c);
    to_uppercase(c);
    return 0;
}
