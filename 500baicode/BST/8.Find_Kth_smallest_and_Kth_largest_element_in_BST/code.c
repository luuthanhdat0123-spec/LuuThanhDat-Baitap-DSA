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

void store_inorder(Node* root, int arr[], int* count){
    if (root == NULL){
        return;
    }
    store_inorder(root->left, arr, count);
    arr[*count] = root->key;
    *count = *count + 1;
    store_inorder(root->right, arr, count);
}

void free_tree(Node* root){
    if (root == NULL){
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

void find_kth_elements(int a[], int n, int k){
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        root = insert_bst(root, a[i]);
    }

    int arr[n];
    int count = 0;
    store_inorder(root, arr, &count);

    printf("BST (inorder): ");
    for (int i = 0; i < count; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

    if (k <= 0 || k > count){
        printf("Gia tri k = %d khong hop le (cay co %d nut phan biet)!\n", k, count);
    } else {
        printf("Phan tu nho thu %d trong BST la: %d\n", k, arr[k - 1]);
        printf("Phan tu lon thu %d trong BST la: %d\n", k, arr[count - k]);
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
    int k;
    printf("Nhap k: ");
    scanf("%d", &k);
    find_kth_elements(a, n, k);
    return 0;
}
