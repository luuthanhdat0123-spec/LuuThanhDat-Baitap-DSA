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

int search_key(Node* root, int key){
    Node* curr = root;
    while (curr != NULL){
        if (key == curr->key){
            return 1;
        } else if (key < curr->key){
            curr = curr->left;
        } else {
            curr = curr->right;
        }
    }
    return 0;
}

void free_tree(Node* root){
    if (root == NULL){
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

void find_lca_bst(int a[], int n, int x, int y){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    if (search_key(root, x) == 0 || search_key(root, y) == 0){
        printf("Mot hoac ca hai khoa khong ton tai trong BST!\n");
        free_tree(root);
        return;
    }

    Node* curr = root;
    while (curr != NULL){
        if (x < curr->key && y < curr->key){
            curr = curr->left;
        } else if (x > curr->key && y > curr->key){
            curr = curr->right;
        } else {
            printf("To tien chung thap nhat (LCA) cua %d va %d la: %d\n", x, y, curr->key);
            break;
        }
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
    int x, y;
    printf("Nhap hai khoa x va y can tim LCA: ");
    scanf("%d %d", &x, &y);
    find_lca_bst(a, n, x, y);
    return 0;
}
