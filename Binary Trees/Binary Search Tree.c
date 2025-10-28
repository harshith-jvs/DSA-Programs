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
    
    // declaring temp and root/parent node 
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


// deletion function
node* deleteNode(node* root, int key) {
    if (root == NULL)
        return root;

    // search for the node
    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    // found the node
    else {
        // case 1: no child
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        // case 2: one child
        else if (root->left == NULL) {
            node* temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            node* temp = root->left;
            free(root);
            return temp;
        }

        // case 3: two children → find inorder successor
        else {
            node* temp = root->right;
            while (temp->left != NULL)
                temp = temp->left;
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
}


// searching function
void searchElement(int element) {

    int found = 0; 
    
    // declaring temp node
    struct node *temp = root;
    
    // ckecking each node->data
    while (temp != NULL) {
        if (temp->data == element) {
            found = 1;
            break;
        } else if (element < temp->data) {
            temp = temp->left;
        } else {
            temp = temp->right;
        }
    }

    // final print statements
    if (found)
        printf("Element Found\n");
    else
        printf("Element Not Found\n");
    
    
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
    
    // searching for element
    int key;
    printf("Enter Search Element: ");
    scanf("%d", &key);
    searchElement(key);

    // deleting an element
    int del;
    printf("Enter Element to Delete: ");
    scanf("%d", &del);
    deleteNode(root, del);
    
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
