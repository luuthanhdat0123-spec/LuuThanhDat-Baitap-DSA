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

Node* clone_list(Node* head){
    if (head == NULL){
        return NULL;
    }
    Node* curr = head;
    Node* clone_head = NULL;
    Node* clone_tail = NULL;
    while (curr != NULL){
        Node* temp = createNode(curr->data);
        if (clone_head == NULL){
            clone_head = temp;
            clone_tail = temp;
        } else {
            clone_tail->next = temp;
            clone_tail = temp;
        }
        curr = curr->next;
    }
    return clone_head;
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

void clone_linked_list(int a[], int n){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    Node* copy = clone_list(head);

    printf("Danh sach goc: ");
    print_list(head);

    printf("Danh sach sao chep: ");
    print_list(copy);

    free_list(head);
    free_list(copy);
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
    clone_linked_list(a, n);
    return 0;
}
