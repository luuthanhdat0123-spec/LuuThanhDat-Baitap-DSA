#include <stdio.h>

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    printf("Mang da nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void quicksort(int a[], int n){
    if (n < 2){
        printf("Mang sau khi sap xep la: ");
        for (int i = 0; i < n; i++){
            printf("%d ", a[i]);
        }
        printf("\n");
        return;
    }
    int stack_left[n];
    int stack_right[n];
    int top = 0;
    stack_left[0] = 0;
    stack_right[0] = n - 1;

    while (top >= 0){
        int left = stack_left[top];
        int right = stack_right[top];
        top--;
        int pivot = a[right];
        int i = left - 1;

        for (int j = left; j < right; j++){
            if (a[j] <= pivot){
                i++;
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        int p = i + 1;
        int temp = a[p];
        a[p] = a[right];
        a[right] = temp;
        if (p - 1 > left){
            top++;
            stack_left[top] = left;
            stack_right[top] = p - 1;
        }
        if (p + 1 < right){
            top++;
            stack_left[top] = p + 1;
            stack_right[top] = right;
        }
    }

    printf("Mang sau khi sap xep la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("So phan tu khong hop le!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    quicksort(a, n);
    return 0;
}
