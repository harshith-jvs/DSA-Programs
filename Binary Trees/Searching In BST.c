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

// creating the tree  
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
    
    return 0;
}