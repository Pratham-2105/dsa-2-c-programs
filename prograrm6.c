#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* newNode(int data){
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

int height(struct Node* root){
    if(root == NULL)
        return 0;

    int left = height(root->left);
    int right = height(root->right);

    return (left > right ? left : right) + 1;
}

int isBalanced(struct Node* root){
    if(root == NULL)
        return 1;

    int left = height(root->left);
    int right = height(root->right);

    if(abs(left - right) <= 1 && 
       isBalanced(root->left) && 
       isBalanced(root->right))
        return 1;

    return 0;
}

int main(){
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    if(isBalanced(root))
        printf("Tree is Balanced\n");
    else
        printf("Tree is Not Balanced\n");

    return 0;
}
