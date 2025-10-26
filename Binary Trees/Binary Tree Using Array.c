#include <stdio.h>
#define SIZE 100  // Maximum size of the binary tree

int tree[SIZE];  // Array to store the binary tree
int n = 0;       // Number of elements in the tree

// Function to insert an element in the tree
void insert(int value) {
    if (n >= SIZE) {
        printf("Tree is full!\n");
        return;
    }
    tree[n] = value;
    n++;
}

// Function to print the tree in level order (array order)
void printTree() {
    if (n == 0) {
        printf("Tree is empty.\n");
        return;
    }
    printf("Binary Tree (Level Order): ");
    for (int i = 0; i < n; i++) {
        printf("%d ", tree[i]);
    }
    printf("\n");
}

// Function to get left child index
int leftChild(int i) {
    int left = 2 * i + 1;
    return (left < n) ? left : -1;
}

// Function to get right child index
int rightChild(int i) {
    int right = 2 * i + 2;
    return (right < n) ? right : -1;
}

// Simple pre-order traversal using array
void preorder(int i) {
    if (i == -1) return;
    printf("%d ", tree[i]);
    preorder(leftChild(i));
    preorder(rightChild(i));
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);
    insert(60);

    printTree();

    printf("Pre-order Traversal: ");
    preorder(0);  // Start from root at index 0
    printf("\n");

    return 0;
}
