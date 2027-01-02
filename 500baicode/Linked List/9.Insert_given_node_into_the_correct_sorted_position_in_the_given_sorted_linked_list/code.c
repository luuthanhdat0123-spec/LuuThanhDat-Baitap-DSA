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

void sorted_insert(Node** head, int key){
    Node* temp = createNode(key);
    if (*head == NULL || key <= (*head)->data){
        temp->next = *head;
        *head = temp;
        return;
    }
    Node* curr = *head;
    while (curr->next != NULL && curr->next->data < key){
        curr = curr->next;
    }
    temp->next = curr->next;
    curr->next = temp;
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

void solve_sorted_insert(int a[], int n, int key){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    printf("Danh sach truoc khi chen: ");
    print_list(head);

    sorted_insert(&head, key);

    printf("Danh sach sau khi chen %d: ", key);
    print_list(head);

    free_list(head);
}

int main(){
    int n;
    printf("Nhap so phan tu cua danh sach (da sap xep): ");
    scanf("%d", &n);
    if (n < 0){
        printf("So phan tu khong hop le!\n");
        return 0;
    }
    int a[n > 0 ? n : 1];
    if (n > 0){
        nhapmang(a, n);
        inmang(a, n);
    }
    int key;
    printf("Nhap gia tri can chen: ");
    scanf("%d", &key);
    solve_sorted_insert(a, n, key);
    return 0;
}
