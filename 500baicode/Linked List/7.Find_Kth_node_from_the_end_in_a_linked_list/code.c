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

void find_kth_from_end(int a[], int n, int k){
    Node* head = NULL;
    for (int i = n - 1; i >= 0; i--){
        push(&head, a[i]);
    }

    printf("Danh sach lien ket: ");
    print_list(head);

    int len = 0;
    Node* curr = head;
    while (curr != NULL){
        len++;
        curr = curr->next;
    }

    if (k <= 0 || k > len){
        printf("Vi tri k = %d khong hop le!\n", k);
        free_list(head);
        return;
    }

    curr = head;
    for (int i = 0; i < len - k; i++){
        curr = curr->next;
    }

    printf("Nut thu %d tinh tu cuoi danh sach la: %d\n", k, curr->data);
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
    int k;
    printf("Nhap vi tri k tinh tu cuoi danh sach: ");
    scanf("%d", &k);
    find_kth_from_end(a, n, k);
    return 0;
}
