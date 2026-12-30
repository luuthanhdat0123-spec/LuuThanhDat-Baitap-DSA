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

void append_node(Node** head, int data){
    Node* temp = createNode(data);
    if (*head == NULL){
        *head = temp;
        return;
    }
    Node* curr = *head;
    while (curr->next != NULL){
        curr = curr->next;
    }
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

void build_linked_list_tail(int a[], int n){
    Node* head = NULL;
    for (int i = 0; i < n; i++){
        append_node(&head, a[i]);
    }
    printf("Danh sach lien ket: ");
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
    build_linked_list_tail(a, n);
    return 0;
}
