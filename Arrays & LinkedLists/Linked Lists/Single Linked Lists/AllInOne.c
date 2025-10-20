#include<stdio.h>
#include<stdlib.h>

// Node structure
typedef struct node {
	int data;
	struct node *next;
} node;

// Function declarations
void display(node *head);
void InsertionAtStart(node **head);
void InsertionAtEnd(node **head);
void InsertionAtPosition(node **head, int pos);
void DeletionAtStart(node **head);
void DeletionAtEnd(node **head);
void DeletionAtPosition(node **head, int pos);

int main() {
	int num, choice, pos;
	node *head = NULL, *temp, *newnode;

	printf("Creating the Linked List\n");
	printf("Enter the Number of Elements: ");
	scanf("%d", &num);

	for (int i = 0; i < num; i++) {
		newnode = (node *)malloc(sizeof(node));
		if (!newnode) {
			printf("Memory Allocation Failed!");
			return 1; }
			
		printf("Enter Element: ");
		scanf("%d", &newnode->data);
		newnode->next = NULL;
		if (head == NULL) {
			head = temp = newnode;
		} else {
			temp->next = newnode;
			temp = newnode;
		}
	}

	while (1) {
		printf("\n==== MENU ====\n");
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

// Display the list
void display(node *head) {
	node *temp = head;
	printf("List: ");
	while (temp != NULL) {
		printf("%d -> ", temp->data);
		temp = temp->next;
	}
	printf("NULL\n");
}

// Insert at beginning
void InsertionAtStart(node **head) {
	node *newStart = (node *)malloc(sizeof(node));
	printf("Value: ");
	scanf("%d", &newStart->data);
	newStart->next = *head;
	*head = newStart;
}

// Insert at end
void InsertionAtEnd(node **head) {
	node *newEnd = (node *)malloc(sizeof(node));
	node *temp = *head;
	printf("Value: ");
	scanf("%d", &newEnd->data);
	newEnd->next = NULL;
	if (*head == NULL) {
		*head = newEnd;
		return;
	}
	while (temp->next != NULL) {
		temp = temp->next;
	}
	temp->next = newEnd;
}

// Insert at specific position
void InsertionAtPosition(node **head, int pos) {
	if (pos < 1) {
		printf("Invalid Position!\n");
		return;
	}
	node *newNode = (node *)malloc(sizeof(node));
	printf("Value: ");
	scanf("%d", &newNode->data);
	newNode->next = NULL;

	if (pos == 1) {
		newNode->next = *head;
		*head = newNode;
		return;
	}

	node *temp = *head;
	for (int i = 1; temp != NULL && i < pos - 1; i++) {
		temp = temp->next;
	}
	if (temp == NULL) {
		printf("Position Out of Bounds\n");
		free(newNode);
		return;
	}
	newNode->next = temp->next;
	temp->next = newNode;
}

// Delete first node
void DeletionAtStart(node **head) {
	if (*head == NULL) return;
	node *temp = *head;
	*head = (*head)->next;
	free(temp);
}

// Delete last node
void DeletionAtEnd(node **head) {
	if (*head == NULL) return;
	if ((*head)->next == NULL) {
		free(*head);
		*head = NULL;
		return;
	}
	node *temp = *head;
	while (temp->next->next != NULL) {
		temp = temp->next;
	}
	free(temp->next);
	temp->next = NULL;
}

// Delete node at position
void DeletionAtPosition(node **head, int pos) {
	if (*head == NULL || pos < 1) {
		printf("Invalid Operation\n");
		return;
	}
	if (pos == 1) {
		node *temp = *head;
		*head = (*head)->next;
		free(temp);
		return;
	}
	node *temp = *head;
	for (int i = 1; temp != NULL && i < pos - 1; i++) {
		temp = temp->next;
	}
	if (temp == NULL || temp->next == NULL) {
		printf("Position Out of Bounds\n");
		return;
	}
	node *del = temp->next;
	temp->next = del->next;
	free(del);
}
