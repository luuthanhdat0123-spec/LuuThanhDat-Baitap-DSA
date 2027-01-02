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

Node* find_max(Node* root){
    Node* curr = root;
    while (curr != NULL && curr->right != NULL){
        curr = curr->right;
    }
    return curr;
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

void find_predecessor(int a[], int n, int key){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    printf("BST (inorder): ");
    inorder(root);
    printf("\n");

    Node* pred = NULL;
    Node* curr = root;
    while (curr != NULL){
        if (key < curr->key){
            curr = curr->left;
        } else if (key > curr->key){
            pred = curr;
            curr = curr->right;
        } else {
            if (curr->left != NULL){
                pred = find_max(curr->left);
            }
            break;
        }
    }

    if (pred != NULL){
        printf("Inorder predecessor cua %d la: %d\n", key, pred->key);
    } else {
        printf("Khong co inorder predecessor cho khoa %d\n", key);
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
    printf("Nhap khoa can tim predecessor: ");
    scanf("%d", &key);
    find_predecessor(a, n, key);
    return 0;
}
