#include <stdio.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int hashTable[SIZE];

// hash function
int hash(int key) {
    return key % SIZE;
}

// insert using linear probing
void insert(int key) {
    int index = hash(key);
    int i = 0;

    while (i < SIZE) {
        int newIndex = (index + i) % SIZE;
        if (hashTable[newIndex] == EMPTY || hashTable[newIndex] == DELETED) {
            hashTable[newIndex] = key;
            printf("Inserted %d at index %d\n", key, newIndex);
            return;
        }
        i++;
    }
    printf("Hash table full! Cannot insert %d\n", key);
}

// delete using linear probing
void delete(int key) {
    int index = hash(key);
    int i = 0;

    while (i < SIZE) {
        int newIndex = (index + i) % SIZE;
        if (hashTable[newIndex] == key) {
            hashTable[newIndex] = DELETED;
            printf("Deleted %d from index %d\n", key, newIndex);
            return;
        }
        i++;
    }
    printf("Key %d not found\n", key);
}

// display hash table
void display() {
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] == EMPTY)
            printf("Index %d: EMPTY\n", i);
        else if (hashTable[i] == DELETED)
            printf("Index %d: DELETED\n", i);
        else
            printf("Index %d: %d\n", i, hashTable[i]);
    }
}

int main() {
    // initialize
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = EMPTY;

    insert(10);
    insert(20);
    insert(30);
    insert(40);
    display();

    delete(20);
    display();
    return 0;
}
