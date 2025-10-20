#include<stdio.h>
#include<stdlib.h>

// declaring the node datatype 
typedef struct node{
	int data;
	struct node *next;
}node;


// Main function 
int main(){

	// declaring the variables
	int num;
	node *head = NULL, *temp, *newnode;
	printf("Enter the Number of Elements: ");
	scanf("%d", &num);

	// main code to create and allocate nodes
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
			temp = newnode;
			newnode->next = head; }
	}


	// print the circular list
	if(head != NULL) {
		temp = head;
		do {
			printf("%d -> ", temp->data);
			temp = temp->next;
		} while(temp != head);
		printf("(head)\n");
	}

	return 0;
}