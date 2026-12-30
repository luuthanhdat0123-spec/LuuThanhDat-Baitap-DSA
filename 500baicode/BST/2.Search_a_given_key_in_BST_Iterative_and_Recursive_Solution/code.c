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

void search_dequy(Node* root, int key, Node* parent){
    if (root == NULL){
        printf("Khong tim thay khoa %d trong BST\n", key);
        return;
    }

    if (root->key == key){
        if (parent == NULL){
            printf("Khoa %d la nut goc cua cay\n", key);
        } else if (key < parent->key){
            printf("Khoa %d la con trai cua nut %d\n", key, parent->key);
        } else {
            printf("Khoa %d la con phai cua nut %d\n", key, parent->key);
        }
        return;
    }

    if (key < root->key){
        search_dequy(root->left, key, root);
    } else {
        search_dequy(root->right, key, root);
    }
}

void free_tree(Node* root){
    if (root == NULL){
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

void search_bst(int a[], int n, int key){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    search_dequy(root, key, NULL);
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
    printf("Nhap khoa can tim: ");
    scanf("%d", &key);
    search_bst(a, n, key);
    return 0;
}
