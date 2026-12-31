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

int pop(Node** head){
    Node* temp = *head;
    int val = temp->data;
    *head = temp->next;
    free(temp);
    return val;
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

void pop_linked_list(int a[], int n, int k){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    printf("Danh sach ban dau: ");
    print_list(head);

    for (int i = 0; i < k; i++){
        if (head == NULL){
            printf("Danh sach rong, khong the pop them!\n");
            break;
        }
        int val = pop(&head);
        printf("Phan tu vua pop: %d\n", val);
    }

    printf("Danh sach sau khi pop: ");
    print_list(head);

    free_list(head);
}

int main(){
    int n;
    printf("Nhap so phan tu cua danh sach: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Danh sach rong, khong the pop!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    int k;
    printf("Nhap so lan pop: ");
    scanf("%d", &k);
    if (k <= 0){
        printf("So lan pop khong hop le!\n");
        return 0;
    }
    pop_linked_list(a, n, k);
    return 0;
}
