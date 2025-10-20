#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data;
	struct node *next;
}node;

int main(){

	int num;
	node *head = NULL, *temp, *newnode;
	printf("Enter the Number of Elements: ");
	scanf("%d", &num);

	for(int i = 0; i < num; i++){
		newnode = (node *)malloc(sizeof(struct node));

		if(newnode == NULL){
			printf("Memory Allocation Falied!");
			return 1;
		}

		printf("Enter the Element: ");
		scanf("%d", &newnode->data);
		newnode->next = NULL;

		if(head == NULL){
			head = newnode;
			temp = newnode;
		}
		else{
			temp->next = newnode;
			temp = newnode;
		}
	}

	temp->next = head; 


	// deletion at start
	temp = head;
	while(temp->next != head){
		temp = temp->next;
	}

	printf("Deleting the First Node\n");
	node *deleted = head;
	head = head->next;
	temp->next = head;

	deleted->next = NULL;
	free(deleted);


	// deleting at end
	temp = head;
	while(temp->next->next != head){
		temp = temp->next;
	}

	printf("Deleting the Last Node\n");
	deleted = temp->next;
	temp->next = head;

	deleted->next = NULL;
	free(deleted);


	// deletion at a specific position
	int pos;
	temp = head;
	printf("Deleting the Node at specific Position\n");
	printf("Enter the Position: ");
	scanf("%d", &pos);

	for(int i = 1; i < pos - 1; i++){
		temp = temp->next;
	}

	deleted = temp->next;
	temp->next = deleted->next;
	deleted->next = NULL;
	free(deleted);


	// displaying the linked list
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
