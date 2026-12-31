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

void sort_array(int a[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (a[i] > a[j]){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

Node* build_balanced(int a[], int low, int high){
    if (low > high){
        return NULL;
    }
    int mid = (low + high) / 2;
    Node* root = createNode(a[mid]);
    root->left = build_balanced(a, low, mid - 1);
    root->right = build_balanced(a, mid + 1, high);
    return root;
}

void preorder(Node* root){
    if (root == NULL){
        return;
    }
    printf("%d ", root->key);
    preorder(root->left);
    preorder(root->right);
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

void construct_balanced_bst(int a[], int n){
    sort_array(a, n);

    int m = 0;
    for (int i = 0; i < n; i++){
        if (i == 0 || a[i] != a[i - 1]){
            a[m] = a[i];
            m++;
        }
    }

    Node* root = build_balanced(a, 0, m - 1);

    printf("Duyet preorder BST can bang: ");
    preorder(root);
    printf("\n");

    printf("Duyet inorder BST can bang: ");
    inorder(root);
    printf("\n");

    free_tree(root);
}

int main(){
    int n;
    printf("Nhap so phan tu cua mang khoa: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Cay rong!\n");
        return 0;
    }
    int a[n];
    nhapmang(a, n);
    inmang(a, n);
    construct_balanced_bst(a, n);
    return 0;
}
