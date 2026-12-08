#include <stdio.h>
#include <stdlib.h>

struct Node {
    int key;
    Node* left;
    Node* right;
};
Node* createNode (int _key){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->key = _key;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
} //đóng cái này là mất biến temp

void insertBST(Node** root, int _key) {
    if (*root == NULL) {
        *root = createNode(_key);
    } else if (_key < (*root)->key) {
        insertBST(&((*root)->left), _key);
    } else if (_key > (*root)->key) {
        insertBST(&((*root)->right), _key);
    } else return;
}
void hienthi(Node* root) {
    if (root == NULL) {
        return;
    }
    hienthi(root->left);
    printf("%d ", root->key);
    hienthi(root->right);
}
Node* searchNode(Node* root, int value) {
    if (root == NULL) {
        return NULL;
    }
    if (root->key == value) {
        return root;
    }
    if (value < root->key) {
        return searchNode(root->left, value);
    } else {
        return searchNode(root->right, value);
    }
}
void deleteNode(Node** root, int value) {
    if (*root == NULL) {
        return;
    }
    if (value < (*root)->key) {
        deleteNode(&((*root)->left), value);
    } else if (value > (*root)->key) {
        deleteNode(&((*root)->right), value);
    } else {
        // Node with only one child or no child
        if ((*root)->left == NULL) {
            Node* temp = *root;
            *root = (*root)->right;
            free(temp);
        } else if ((*root)->right == NULL) {
            Node* temp = *root;
            *root = (*root)->left;
            free(temp);
        } else {
            // Node with two children: Get the inorder successor (smallest in the right subtree)
            Node* temp = (*root)->right;
            while (temp && temp->left != NULL) {
                temp = temp->left;
            }
            // Copy the inorder successor's content to this node
            (*root)->key = temp->key;
            // Delete the inorder successor
            deleteNode(&((*root)->right), temp->key);
        }
    }
}

int main(){
    Node* bst = NULL;
    int a[7] = {45, 30, 70, 15, 60, 35, 90};
    for (int i = 0; i < 7; i++) {
        insertBST(&bst, a[i]);
    }
    hienthi(bst);
    Node* p = searchNode(bst, 35);
    if (p != NULL) {
        printf("Found: %d\n", p->key);
    } else {
        printf("Not found\n");
    }
}
