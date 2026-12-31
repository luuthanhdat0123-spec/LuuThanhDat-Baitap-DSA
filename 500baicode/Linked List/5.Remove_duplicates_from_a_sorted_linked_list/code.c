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

void remove_duplicates(Node* head){
    if (head == NULL){
        return;
    }
    Node* curr = head;
    while (curr->next != NULL){
        if (curr->data == curr->next->data){
            Node* temp = curr->next;
            curr->next = temp->next;
            free(temp);
        } else {
            curr = curr->next;
        }
    }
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

void solve_remove_duplicates(int a[], int n){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    printf("Danh sach truoc khi xoa trung: ");
    print_list(head);

    remove_duplicates(head);

    printf("Danh sach sau khi xoa trung: ");
    print_list(head);

    free_list(head);
}

int main(){
    int n;
    printf("Nhap so phan tu cua danh sach (da sap xep): ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Danh sach rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    solve_remove_duplicates(a, n);
    return 0;
}
