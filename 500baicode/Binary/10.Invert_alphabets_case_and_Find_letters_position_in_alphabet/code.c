#include <stdio.h>

void invert_case(char c){
    char kq = c ^ ' ';
    printf("Dao chu hoa/thuong cua '%c': '%c'\n", c, kq);
}

void find_letter_position(char c){
    int pos = c & 31;
    printf("Vi tri cua '%c' trong bang chu cai la: %d\n", c, pos);
}

int main(){
    char c;
    printf("Nhap mot chu cai tieng Anh: ");
    scanf(" %c", &c);
    if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))){
        printf("Ky tu khong phai chu cai tieng Anh\n");
        return 0;
    }
    invert_case(c);
    find_letter_position(c);
    return 0;
}
