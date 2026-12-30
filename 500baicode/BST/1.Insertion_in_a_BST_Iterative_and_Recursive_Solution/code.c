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
Node* insert_dequy(Node* root, int key){
    if (root == NULL){
        return createNode(key);
    }
    if (key < root->key){
        root->left = insert_dequy(root->left, key);
    } else if (key > root->key){
        root->right = insert_dequy(root->right, key);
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

void insert_bst(int a[], int n){
    Node* root1 = NULL;
    Node* root2 = NULL;

    for (int i = 0; i < n; i++){
        root1 = insert_vonglap(root1, a[i]);
        root2 = insert_dequy(root2, a[i]);
    }

    printf("Duyet inorder BST (vong lap): ");
    inorder(root1);
    printf("\n");

    printf("Duyet inorder BST (de quy): ");
    inorder(root2);
    printf("\n");

    free_tree(root1);
    free_tree(root2);
}

int main(){
    int n;
    printf("Nhap so phan tu can chen vao BST: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Cay rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    insert_bst(a, n);
    return 0;
}
