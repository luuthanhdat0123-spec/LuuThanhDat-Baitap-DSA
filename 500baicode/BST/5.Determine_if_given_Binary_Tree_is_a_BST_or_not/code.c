#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;

void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap nut thu %d (0 la rong): ", i);
        scanf("%d", &a[i]);
    }
}

void inmang(int a[], int n){
    printf("Cay da nhap la: ");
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

Node* build_tree(int a[], int n, int i){
    if (i >= n || a[i] == 0){
        return NULL;
    }
    Node* root = createNode(a[i]);
    root->left = build_tree(a, n, 2 * i + 1);
    root->right = build_tree(a, n, 2 * i + 2);
    return root;
}

int is_bst_util(Node* root, Node* min_node, Node* max_node){
    if (root == NULL){
        return 1;
    }
    if (min_node != NULL && root->key <= min_node->key){
        return 0;
    }
    if (max_node != NULL && root->key >= max_node->key){
        return 0;
    }
    if (is_bst_util(root->left, min_node, root) == 0){
        return 0;
    }
    if (is_bst_util(root->right, root, max_node) == 0){
        return 0;
    }
    return 1;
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

void check_bst(int a[], int n){
    Node* root = build_tree(a, n, 0);
    if (root == NULL){
        printf("Cay rong!\n");
        return;
    }

    printf("Duyet inorder cua cay: ");
    inorder(root);
    printf("\n");

    int check = is_bst_util(root, NULL, NULL);
    if (check == 1){
        printf("Cay nhi phan da cho la BST\n");
    } else {
        printf("Cay nhi phan da cho KHONG phai la BST\n");
    }

    free_tree(root);
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang bieu dien cay: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Cay rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    check_bst(a, n);
    return 0;
}
