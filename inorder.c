#include <stdio.h>
#include <stdlib.h>

// Structure to represent a tree node
struct TreeNode {
    int data;
    struct TreeNode *left, *right;
};

// Function to create a new tree node with the given data
struct TreeNode* createTreeNode(int data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Function to perform in-order traversal
void inOrderTraversal(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }


    inOrderTraversal(root->left);
    printf("%d ", root->data);
    inOrderTraversal(root->right);
}

int main() {
    struct TreeNode* root = createTreeNode(10);
    root->left = createTreeNode(5);
    root->right = createTreeNode(15);
    root->left->left = createTreeNode(2);
    root->left->right = createTreeNode(8);
    root->right->left = createTreeNode(12);
    root->right->right = createTreeNode(17);

    inOrderTraversal(root);

    return 0;
}