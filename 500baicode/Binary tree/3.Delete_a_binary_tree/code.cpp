#include <stdio.h>
#include <stdlib.h> 
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;
void nhapmang(int a[], int n){
    for (int i = 0; i < n; i++){
        printf("Nhap nut thu %d: ", i);
        scanf("%d", &a[i]);
    }
}
Node* createNode(int key){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->key = key;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}
Node* taocay(int a[], int n, int i){
    if (i >= n || a[i] == 0){
        return NULL;
    }
    Node* root = createNode(a[i]);
    root->left = taocay(a, n, 2 * i + 1);
    root->right = taocay(a, n, 2 * i + 2);
    return root;
}
void hienthi(Node* root){
    if (root == NULL){
        return;
    }
    hienthi(root->left);
    printf("%d ", root->key);
    hienthi(root->right);
}
void incay(Node* root){
    if (root == NULL){
        printf("Cay rong\n");
        return;
    }
    printf("Cay hien tai la: ");
    hienthi(root);
    printf("\n");
}

void delete_tree(Node* root){
    if (root == NULL){
        return;
    }
    delete_tree(root->left);
    delete_tree(root->right);
    printf("Xoa nut %d\n", root->key);
    free(root);
}

int main(){
    int n;
    printf("Nhap so phan tu cua cay: ");
    scanf("%d", &n);
    int a[n];
    nhapmang(a, n);
    Node* root = taocay(a, n, 0);
    incay(root);
    delete_tree(root);
    root = NULL;
    incay(root);
    return 0;
}
