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

Node* find_min(Node* root){
    Node* curr = root;
    while (curr != NULL && curr->left != NULL){
        curr = curr->left;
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

void find_successor(int a[], int n, int key){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    printf("BST (inorder): ");
    inorder(root);
    printf("\n");

    Node* succ = NULL;
    Node* curr = root;
    while (curr != NULL){
        if (key < curr->key){
            succ = curr;
            curr = curr->left;
        } else if (key > curr->key){
            curr = curr->right;
        } else {
            if (curr->right != NULL){
                succ = find_min(curr->right);
            }
            break;
        }
    }

    if (succ != NULL){
        printf("Inorder successor cua %d la: %d\n", key, succ->key);
    } else {
        printf("Khong co inorder successor cho khoa %d\n", key);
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
    printf("Nhap khoa can tim successor: ");
    scanf("%d", &key);
    find_successor(a, n, key);
    return 0;
}
