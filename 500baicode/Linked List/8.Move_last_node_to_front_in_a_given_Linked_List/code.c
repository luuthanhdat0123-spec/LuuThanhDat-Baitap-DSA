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

void move_last_to_front(Node** head){
    if (*head == NULL || (*head)->next == NULL){
        return;
    }
    Node* prev = NULL;
    Node* curr = *head;
    while (curr->next != NULL){
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    curr->next = *head;
    *head = curr;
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

void solve_move_last_to_front(int a[], int n){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    printf("Danh sach ban dau: ");
    print_list(head);

    move_last_to_front(&head);

    printf("Danh sach sau khi chuyen nut cuoi len dau: ");
    print_list(head);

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
    solve_move_last_to_front(a, n);
    return 0;
}
