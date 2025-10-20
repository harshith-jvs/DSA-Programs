#include<stdio.h>
#include<stdlib.h>

typedef struct node {
	int data;
	struct node *prev;
	struct node *next;
} node;

// function declarations
void display(node *head);                            
void InsertionAtStart(node **head);                  
void InsertionAtEnd(node **head);                    
void InsertionAtPosition(node **head, int pos);      
void DeletionAtStart(node **head);                   
void DeletionAtEnd(node **head);                     
void DeletionAtPosition(node **head, int pos);       

int main() {
	node *head = NULL, *newnode, *temp;
	int num, choice, pos;

	printf("Creating the Doubly Linked List\n");
	printf("Enter the Number of Elements: ");
	scanf("%d", &num);

	for (int i = 0; i < num; i++) {
		newnode = (node *)malloc(sizeof(node));
		printf("Enter Value: ");
		scanf("%d", &newnode->data);
		newnode->prev = NULL;
		newnode->next = NULL;

		if (head == NULL) {
			head = temp = newnode;
		} else {
			temp->next = newnode;
			newnode->prev = temp;
			temp = newnode;
		}
	}

	while (1) {
		printf("\n===== MENU =====\n");
		printf("1. Display List\n2. Insert at Start\n3. Insert at End\n");
		printf("4. Insert at Position\n5. Delete at Start\n6. Delete at End\n");
		printf("7. Delete at Position\n8. Exit\n");
		printf("Enter Choice: ");
		scanf("%d", &choice);

		switch (choice) {
			case 1: display(head); break;
			case 2: InsertionAtStart(&head); break;
			case 3: InsertionAtEnd(&head); break;
			case 4:
				printf("Enter Position: ");
				scanf("%d", &pos);
				InsertionAtPosition(&head, pos);
				break;
			case 5: DeletionAtStart(&head); break;
			case 6: DeletionAtEnd(&head); break;
			case 7:
				printf("Enter Position: ");
				scanf("%d", &pos);
				DeletionAtPosition(&head, pos);
				break;
			case 8: exit(0);
			default: printf("Invalid Choice\n");
		}
	}
	return 0;
}

// displays the doubly linked list
void display(node *head) {
	node *temp = head;
	printf("\nDOUBLY LINKED LIST\n");
	while (temp != NULL) {
		printf("%d", temp->data);
		if (temp->next != NULL)
			printf(" <-> ");
		temp = temp->next;
	}
	printf("\n");
}

// adds element at the start
void InsertionAtStart(node **head) {
	node *newnode = (node *)malloc(sizeof(node));
	printf("Enter Value: ");
	scanf("%d", &newnode->data);
	newnode->prev = NULL;
	newnode->next = *head;

	if (*head != NULL)
		(*head)->prev = newnode;

	*head = newnode;
}

// adds element at the end
void InsertionAtEnd(node **head) {
	node *newnode = (node *)malloc(sizeof(node));
	printf("Enter Value: ");
	scanf("%d", &newnode->data);
	newnode->next = NULL;
	newnode->prev = NULL;

	if (*head == NULL) {
		*head = newnode;
		return;
	}

	node *temp = *head;
	while (temp->next != NULL)
		temp = temp->next;

	temp->next = newnode;
	newnode->prev = temp;
}

// adds element at the given position
void InsertionAtPosition(node **head, int pos) {
	if (pos < 1) {
		printf("Invalid Position\n");
		return;
	}

	node *newnode = (node *)malloc(sizeof(node));
	printf("Enter Value: ");
	scanf("%d", &newnode->data);
	newnode->next = NULL;
	newnode->prev = NULL;

	if (pos == 1) {
		newnode->next = *head;
		if (*head != NULL)
			(*head)->prev = newnode;
		*head = newnode;
		return;
	}

	node *temp = *head;
	for (int i = 1; temp != NULL && i < pos - 1; i++) {
		temp = temp->next;
	}

	if (temp == NULL) {
		printf("Position Out of Bounds\n");
		free(newnode);
		return;
	}

	newnode->next = temp->next;
	newnode->prev = temp;

	if (temp->next != NULL)
		temp->next->prev = newnode;

	temp->next = newnode;
}

// deletes the first node
void DeletionAtStart(node **head) {
	if (*head == NULL) return;
	node *temp = *head;
	*head = (*head)->next;

	if (*head != NULL)
		(*head)->prev = NULL;

	free(temp);
}

// deletes the last node
void DeletionAtEnd(node **head) {
	if (*head == NULL) return;

	if ((*head)->next == NULL) {
		free(*head);
		*head = NULL;
		return;
	}

	node *temp = *head;
	while (temp->next != NULL)
		temp = temp->next;

	temp->prev->next = NULL;
	free(temp);
}

// deletes node at the given position
void DeletionAtPosition(node **head, int pos) {
	if (*head == NULL || pos < 1) {
		printf("Invalid Operation\n");
		return;
	}

	if (pos == 1) {
		DeletionAtStart(head);
		return;
	}

	node *temp = *head;
	for (int i = 1; temp != NULL && i < pos; i++) {
		temp = temp->next;
	}

	if (temp == NULL) {
		printf("Position Out of Bounds\n");
		return;
	}

	if (temp->next != NULL)
		temp->next->prev = temp->prev;

	if (temp->prev != NULL)
		temp->prev->next = temp->next;

	free(temp);
}
