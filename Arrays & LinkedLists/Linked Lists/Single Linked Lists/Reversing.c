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
			return 1;}

		printf("Enter the Element: ");
		scanf("%d", &newnode->data);
		newnode->next = NULL;

		if(head == NULL){
			head = newnode; 
			temp = newnode;}  
		else{
			temp->next = newnode; 
			temp = newnode;}
	}


	// reversing the linked list 
	// creating three nodes
	node *current, *nxt, *prev = NULL;
	// storing head in current value
	current = head;
	// while current value is not null
	while(current != NULL){
		// next node address stored in nxt node
		nxt = current->next;
		// current node address is changed to previous node address
		current->next = prev;
		// current node is shifted to previous node 
		prev = current;
		// and next node is shifted to current node
		current = nxt;
		// and the loop runs until the current comes to its original node position,
		// which was set to null to make that the last node
	}
	head = prev;


	// displaying the created Linked List
	temp = head;
	printf("\n\nFinal Linked List\n");
	while(temp != NULL){
		printf("%d - ", temp->data);
		temp = temp->next;
	}
	printf("Null\n");

	return 0;
}