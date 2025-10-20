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

// adding to the left of the tree
void addLeft(int element){

    node *temp = root;

    node *newnode = (node *)malloc(sizeof(node));
    newnode->left = NULL;
    newnode->data = element;
    newnode->right = NULL;

    if(root == NULL) {
        root = newnode;
        return;
    }

    else {
        while(temp->left != NULL)
            temp = temp->left;
        temp->left = newnode;
    }
}


// adding to the right of the tree
void addRight(int element){

    node *temp = root;

    node *newnode = (node *)malloc(sizeof(node));
    newnode->left = NULL;
    newnode->data = element;
    newnode->right = NULL;

    if(root == NULL) {
        root = newnode;
        return;
    }

    else {
        while(temp->right != NULL)
            temp = temp->right;
        temp->right = newnode;
    }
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
        char side;

        printf("Enter Element: ");
        scanf("%d", &element);

        printf("Enter Side(L/R): ");
        scanf(" %c", &side);

        switch(side){

            // adding to the left of the tree
            case 'l':
            case 'L':
                addLeft(element);
                break;

            // adding to the right of the tree
            case 'r':
            case 'R':
                addRight(element);
                break;

            default:
                printf("Invalid choice, skipping the element");

        }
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