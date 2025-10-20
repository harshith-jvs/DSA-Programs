#include<stdio.h>
#include<stdlib.h>

// binary tree structure
typedef struct node {
    struct node *left;
    int data;
    struct node *right;
}node;

// creating the initial variables 
node *root = NULL;

// creating the tree function 
void createTree(int element) {
    node *newnode = (node *)malloc(sizeof(node));
    newnode->data = element;
    newnode->left = NULL;
    newnode->right = NULL;
    
    if(root == NULL) {
        root = newnode;
        return;
    }
    
    // declaring temp and root node 
    struct node *temp = root;
    struct node *parent = NULL;
    
    // checking the validity of the parent node 
    while(temp != NULL) {
        parent = temp;
        
        if(element < temp->data) 
            temp = temp->left;
        else 
            temp = temp->right;
    }
    
    // adding elements to the tree
    if(element >= parent->data) 
        parent->right = newnode;
    else 
        parent->left = newnode;
}


// functino for inorder traversal (left -- root -- right)
void inorder(node *root){
    if(root != NULL){
        inorder(root->left);
        printf("%d | ", root->data);
        inorder(root->right);
    }
}

// functino for preorder traversal (root -- left -- right)
void preorder(node *root){
    if(root != NULL){
        printf("%d | ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// functino for postorder traversal (left -- right -- root)
void postorder(node *root){
    if(root != NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d | ", root->data);
    }
}


// main function
int main() {
    
    int num;
    printf("Enter the size of tree: ");
    scanf("%d", &num);
    
    // taking the input
    for(int i = 0; i < num; i++){
        int element;
        printf("Enter Element: ");
        scanf("%d", &element);
        createTree(element);
    }
    
    // calling traversal functions
    printf("Inorder: ");
    inorder(root);
    printf("\n");
    
    printf("Preorder: ");
    preorder(root);
    printf("\n");
    
    printf("Postorder: ");
    postorder(root);
    printf("\n");
    
    return 0;
}