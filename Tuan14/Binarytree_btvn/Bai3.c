//3.Cài đặt cây nhị phân lưu trữ các số nguyên. Viết các hàm:
//- Dựng cây nhị phân
//- hiển thị các phần tử trên cây theo thứ tự trước
//- hiển thị các phần tử trên cây theo thứ tự giữa
//- hiển thị các phần tử trên cây theo thứ tự sau
//- Tính tổng các phần tử trên cây
//- Tính chiều cao của cây
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;

Node *createNode(int _key) {
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->key = _key;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node *insert(Node *root, int _key) {
    if (root == NULL) {
        return createNode(_key);
    }
    if (_key < root->key) {
        root->left = insert(root->left, _key);
    } else {
        root->right = insert(root->right, _key);
    }
    return root;
}

Node *buildTree(const int a[], int n) {
    Node *root = NULL;
    for (int i = 0; i < n; i++) root = insert(root, a[i]);
    return root;
}

void preorder(Node *root) {
    if (root == NULL) return;
    printf("%d ", root->key);
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->key);
    inorder(root->right);
}

void postorder(Node *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->key);
}

int sumTree(Node *root) {
    if (root == NULL) return 0;
    return root->key + sumTree(root->left) + sumTree(root->right);
}

int height(Node *root) {
    if (root == NULL) return 0;
    int hl = height(root->left);
    int hr = height(root->right);
    if (hl > hr) return hl + 1;
    return hr + 1;
}
int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    if (n < 1) {
        printf("Cay rong\n");
        return 0;
    }
    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    Node *root = buildTree(a, n);
    printf("Thu tu truoc: ");
    preorder(root);
    printf("\nThu tu giua: ");
    inorder(root);
    printf("\nThu tu sau: ");
    postorder(root);
    printf("\nTong cac phan tu tren cay la: %d\n", sumTree(root));
    printf("Chieu cao cua cay la: %d\n", height(root));
    return 0;
}