#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct node {
    int data;
    struct node *next;
} node;

// Global head pointer
node *head = NULL;

// Function prototypes
void createList();
void insertAtStart();
void insertAtEnd();
void insertAtPosition();
void deleteAtStart();
void deleteAtEnd();
void deleteAtPosition();
void displayList();

int main() {
    int choice;

    do {
        printf("\n==== Circular Linked List Menu ====\n");
        printf("1. Create List\n");
        printf("2. Insert At Start\n");
        printf("3. Insert At End\n");
        printf("4. Insert At Position\n");
        printf("5. Delete At Start\n");
        printf("6. Delete At End\n");
        printf("7. Delete At Position\n");
        printf("8. Display List\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: createList(); break;
            case 2: insertAtStart(); break;
            case 3: insertAtEnd(); break;
            case 4: insertAtPosition(); break;
            case 5: deleteAtStart(); break;
            case 6: deleteAtEnd(); break;
            case 7: deleteAtPosition(); break;
            case 8: displayList(); break;
            case 9: printf("Exiting...\n"); break;
            default: printf("Invalid choice! Try again.\n");
        }
    } while(choice != 9);

    return 0;
}

// Create initial list
void createList() {
    int num, val;
    node *temp, *newnode;

    printf("Enter number of elements: ");
    scanf("%d", &num);

    head = NULL;
    for(int i = 0; i < num; i++) {
        newnode = (node*)malloc(sizeof(node));
        if(!newnode) {
            printf("Memory Allocation Failed!\n");
            return;
        }
        printf("Enter value: ");
        scanf("%d", &val);
        newnode->data = val;
        newnode->next = NULL;

        if(head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
        temp->next = head; // Make it circular
    }
}

// Insert at start
void insertAtStart() {
    if(head == NULL) {
        printf("List is empty. Use Create List first.\n");
        return;
    }

    int val;
    node *newnode, *temp = head;

    newnode = (node*)malloc(sizeof(node));
    printf("Enter value: ");
    scanf("%d", &val);
    newnode->data = val;
    newnode->next = head;

    while(temp->next != head)
        temp = temp->next;

    temp->next = newnode;
    head = newnode;
}

// Insert at end
void insertAtEnd() {
    if(head == NULL) {
        printf("List is empty. Use Create List first.\n");
        return;
    }

    int val;
    node *newnode, *temp = head;

    newnode = (node*)malloc(sizeof(node));
    printf("Enter value: ");
    scanf("%d", &val);
    newnode->data = val;
    newnode->next = head;

    while(temp->next != head)
        temp = temp->next;

    temp->next = newnode;
}

// Insert at position
void insertAtPosition() {
    if(head == NULL) {
        printf("List is empty. Use Create List first.\n");
        return;
    }

    int pos, val;
    node *newnode, *temp = head;

    printf("Enter position: ");
    scanf("%d", &pos);
    printf("Enter value: ");
    scanf("%d", &val);

    newnode = (node*)malloc(sizeof(node));
    newnode->data = val;

    if(pos == 1) {
        insertAtStart();
        return;
    }

    for(int i = 1; i < pos-1 && temp->next != head; i++)
        temp = temp->next;

    newnode->next = temp->next;
    temp->next = newnode;
}

// Delete at start
void deleteAtStart() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }

    node *temp = head, *deleted = head;

    while(temp->next != head)
        temp = temp->next;

    head = head->next;
    temp->next = head;

    printf("Deleted: %d\n", deleted->data);
    free(deleted);
}

// Delete at end
void deleteAtEnd() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }

    node *temp = head, *deleted;

    while(temp->next->next != head)
        temp = temp->next;

    deleted = temp->next;
    temp->next = head;

    printf("Deleted: %d\n", deleted->data);
    free(deleted);
}

// Delete at position
void deleteAtPosition() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }

    int pos;
    node *temp = head, *deleted;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1) {
        deleteAtStart();
        return;
    }

    for(int i = 1; i < pos-1 && temp->next != head; i++)
        temp = temp->next;

    deleted = temp->next;
    temp->next = deleted->next;

    printf("Deleted: %d\n", deleted->data);
    free(deleted);
}

// Display list
void displayList() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }

    node *temp = head;
    printf("Circular Linked List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while(temp != head);
    printf("(head)\n");
}
