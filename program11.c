#include <stdio.h>
#include <stdlib.h>

struct Node {
    char data;
    int freq;
    struct Node *left, *right;
};

struct Node* newNode(char data, int freq){
    struct Node* temp = malloc(sizeof(struct Node));
    temp->data = data;
    temp->freq = freq;
    temp->left = temp->right = NULL;
    return temp;
}

void printCodes(struct Node* root, int arr[], int top){
    if(root->left){
        arr[top] = 0;
        printCodes(root->left, arr, top+1);
    }
    if(root->right){
        arr[top] = 1;
        printCodes(root->right, arr, top+1);
    }
    if(!root->left && !root->right){
        printf("%c: ", root->data);
        for(int i=0;i<top;i++)
            printf("%d", arr[i]);
        printf("\n");
    }
}

int main(){
    struct Node* root = newNode('$', 0);
    root->left = newNode('A', 5);
    root->right = newNode('$', 0);
    root->right->left = newNode('B', 9);
    root->right->right = newNode('C', 12);

    int arr[10];
    printCodes(root, arr, 0);

    return 0;
}
