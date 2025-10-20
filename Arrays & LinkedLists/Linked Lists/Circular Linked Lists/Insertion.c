#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

int main(){

    int num;
    node *head = NULL, *temp, *newnode;

    // Initial List
    printf("Enter the Number of Elements: ");
    scanf("%d", &num);

    for(int i = 0; i < num; i++){
        newnode = (node *)malloc(sizeof(node));
        if(!newnode){
            printf("Memory Allocation Failed!");
            return 1;
        }

        printf("Enter the Element: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL){
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
        temp->next = head; // circular
    }


    // Insert at Start
    newnode = (node *)malloc(sizeof(node));
    printf("\nAdding Element At The Start\nValue: ");
    scanf("%d", &newnode->data);
    newnode->next = head;

    temp = head;
    while(temp->next != head)
        temp = temp->next;
    temp->next = newnode;
    head = newnode;


    // Insert at End
    newnode = (node *)malloc(sizeof(node));
    printf("\nAdding Element At The End\nValue: ");
    scanf("%d", &newnode->data);
    newnode->next = head;

    temp = head;
    while(temp->next != head)
        temp = temp->next;
    temp->next = newnode;


    // Insert at Position
    int pos;
    newnode = (node *)malloc(sizeof(node));
    printf("\nAdding Element At The Given Position\nEnter Position: ");
    scanf("%d", &pos);

    if(pos < 1){
        printf("Invalid Position\n");
    } else {
        printf("Value: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(pos == 1){
            // Same as insert at start
            temp = head;
            while(temp->next != head)
                temp = temp->next;
            newnode->next = head;
            temp->next = newnode;
            head = newnode;
        } else {
            temp = head;
            for(int i = 1; i < pos - 1 && temp->next != head; i++){
                temp = temp->next;
            }
            newnode->next = temp->next;
            temp->next = newnode;
        }
    }


    // Display
    printf("\nCircular Linked List: ");
    temp = head;
    if(temp != NULL){
        do {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while(temp != head);
        printf("(head)\n");
    }

    return 0;
}
