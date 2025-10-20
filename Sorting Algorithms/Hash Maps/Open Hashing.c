#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// node for chaining
typedef struct node {
    int data;
    struct node *next;
} node;

node *hashTable[SIZE];

// hash function
int hash(int key) {
    return key % SIZE;
}

// insert using chaining
void insert(int key) {
    int index = hash(key);
    node *newNode = (node *)malloc(sizeof(node));
    newNode->data = key;
    newNode->next = hashTable[index];
    hashTable[index] = newNode;
}

// delete from hash table
void delete(int key) {
    int index = hash(key);
    node *temp = hashTable[index];
    node *prev = NULL;

    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Key not found\n");
        return;
    }

    if (prev == NULL)
        hashTable[index] = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("Key deleted\n");
}

// display hash table
void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("Index %d: ", i);

        node *temp = hashTable[i];
        
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    insert(10);
    insert(20);
    insert(25);
    insert(15);
    insert(35);
    display();

    delete(25);
    display();
    return 0;
}
