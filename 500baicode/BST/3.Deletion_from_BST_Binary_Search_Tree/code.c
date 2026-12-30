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
    if (root == NULL){
        return 0;
    }
    if (root->key == key){
        return 1;
    }
    if (key < root->key){
        return search_key(root->left, key);
    }
    return search_key(root->right, key);
}

Node* find_min(Node* root){
    Node* curr = root;
    while (curr != NULL && curr->left != NULL){
        curr = curr->left;
    }
    return curr;
}

Node* delete_node(Node* root, int key){
    if (root == NULL){
        return NULL;
    }
    if (key < root->key){
        root->left = delete_node(root->left, key);
    } else if (key > root->key){
        root->right = delete_node(root->right, key);
    } else {
        if (root->left == NULL){
            Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL){
            Node* temp = root->left;
            free(root);
            return temp;
        } else {
            Node* temp = find_min(root->right);
            root->key = temp->key;
            root->right = delete_node(root->right, temp->key);
        }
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

void delete_bst(int a[], int n, int key){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    printf("BST truoc khi xoa (inorder): ");
    inorder(root);
    printf("\n");

    if (search_key(root, key) == 0){
        printf("Khong tim thay khoa %d trong BST\n", key);
        free_tree(root);
        return;
    }

    root = delete_node(root, key);

    printf("BST sau khi xoa %d (inorder): ", key);
    if (root == NULL){
        printf("Cay rong");
    } else {
        inorder(root);
    }
    printf("\n");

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
    printf("Nhap khoa can xoa: ");
    scanf("%d", &key);
    delete_bst(a, n, key);
    return 0;
}
