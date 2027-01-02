#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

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

Node* createNode(int data){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = data;
    temp->next = NULL;
    return temp;
}

void push(Node** head, int data){
    Node* temp = createNode(data);
    temp->next = *head;
    *head = temp;
}

void print_list(Node* head){
    Node* curr = head;
    while (curr != NULL){
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

void free_list(Node* head){
    Node* curr = head;
    while (curr != NULL){
        Node* temp = curr;
        curr = curr->next;
        free(temp);
    }
}

void check_palindrome(int a[], int n){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    printf("Danh sach lien ket: ");
    print_list(head);

    int val[n];
    int len = 0;
    Node* curr = head;
    while (curr != NULL){
        val[len] = curr->data;
        len++;
        curr = curr->next;
    }

    int check = 1;
    for (int i = 0; i < len / 2; i++){
        if (val[i] != val[len - 1 - i]){
            check = 0;
            break;
        }
    }

    if (check == 1){
        printf("Danh sach lien ket la Palindrome (doi xung)\n");
    } else {
        printf("Danh sach lien ket KHONG phai la Palindrome\n");
    }

    free_list(head);
}

int main(){
    int n;
    printf("Nhap so phan tu cua danh sach: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Danh sach rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    check_palindrome(a, n);
    return 0;
}
