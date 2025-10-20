#include<stdio.h>
#include<stdlib.h> 

typedef struct node{
	int data;
	struct node *prev;
	struct node *next;
}node;

int main(){

	// initializing the required variables 
	node *head = NULL, *newnode, *temp;;

	// taking the number of nodes as input
	int num;
	printf("Number of Nodes: ");
	scanf("%d", &num);

	// creating the new node
	for(int i = 0; i < num; i++){
		newnode = (node * )malloc(sizeof(struct node));
		newnode->prev = NULL;	// setting the previous node to null for the new node
		printf("Enter Value: ");
		scanf("%d", &newnode->data);  // scanning the data directly into the data filed of the newnode
		newnode->next = NULL;		  // setting the next pointer to null for the new node

		// initializing the head with the first node also temp to store the first node
		if(head == NULL){
			head = temp = newnode;
		}
		// when the first node is created 
		else{
			temp->next = newnode; // next node address for curret temp is set to new nodes address
			newnode->prev = temp; // current temp node address is set to new nodes previous pointer
			temp = newnode;		  // now changing the temp node to the current new node
		}
	}	

	// displaying the nodes
	temp = head; // telling temp where to start by pointing towards the head
	printf("\nDOUBLE LINKED LIST\n");
	while(temp != NULL){			// while temp is not equals to null 
		printf("%d", temp->data); 	// printing the data in the temp node
		if (temp->next != NULL)		// just some formating condition
			printf(" <-> ");		// tailing the output with <-> until the next node is null
		temp = temp->next;			// after printing the data in the curret node, temp is changed to next node
	}
	printf("\n");
	
	return 0;
}