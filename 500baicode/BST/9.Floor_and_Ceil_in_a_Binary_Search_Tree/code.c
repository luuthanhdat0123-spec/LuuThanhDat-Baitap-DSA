#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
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

Node* createNode(int key){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->key = key;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

Node* insert_bst(Node* root, int key){
    if (root == NULL){
        return createNode(key);
    }
    if (key < root->key){
        root->left = insert_bst(root->left, key);
    } else if (key > root->key){
        root->right = insert_bst(root->right, key);
    }
    return root;
}

void inorder(Node* root){
    if (root == NULL){
        return;
    }
    inorder(root->left);
    printf("%d ", root->key);
    inorder(root->right);
}

void free_tree(Node* root){
    if (root == NULL){
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

void find_floor_ceil(int a[], int n, int key){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    printf("BST (inorder): ");
    inorder(root);
    printf("\n");

    Node* floor_node = NULL;
    Node* ceil_node = NULL;
    Node* curr = root;
    while (curr != NULL){
        if (curr->key == key){
            floor_node = curr;
            ceil_node = curr;
            break;
        } else if (key < curr->key){
            ceil_node = curr;
            curr = curr->left;
        } else {
            floor_node = curr;
            curr = curr->right;
        }
    }

    if (floor_node != NULL){
        printf("Floor cua %d la: %d\n", key, floor_node->key);
    } else {
        printf("Floor cua %d la: Khong co\n", key);
    }

    if (ceil_node != NULL){
        printf("Ceil cua %d la: %d\n", key, ceil_node->key);
    } else {
        printf("Ceil cua %d la: Khong co\n", key);
    }

    free_tree(root);
}

int main(){
    int n;
    printf("Nhap so phan tu cua BST: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Cay rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    int key;
    printf("Nhap gia tri key can tim Floor va Ceil: ");
    scanf("%d", &key);
    find_floor_ceil(a, n, key);
    return 0;
}
