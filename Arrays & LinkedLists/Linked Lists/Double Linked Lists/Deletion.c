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
		newnode->prev = NULL;
		printf("Enter Value: ");
		scanf("%d", &newnode->data); 
		newnode->next = NULL;		 

		if(head == NULL){
			head = temp = newnode;
		}

		else{
			temp->next = newnode; 
			newnode->prev = temp; 
			temp = newnode;		  
		}
	}	


	// deletion at the start position
	printf("\nDeleting the First Node");
	temp = head;		
	head = head->next;	// moving head to next position
	head->prev = NULL;	// head previous is NULL
	temp->next = NULL;	// head next is NULL
	free(temp);			// free the temp variable after breaking the connections


	// deletion at the end position
	printf("\nDeleting the Last Node\n");
	temp = head;
	while(temp->next->next != NULL){	// until the node after present temp is not pointing to null
		temp = temp->next;
	}
	node *lastNode = temp->next;	// create a new node holding the last node 
	temp->next = NULL;				// now break the connection between the temp(current/prelast) node and last node
	lastNode->prev = NULL;			// last node previous pointer changed to null
	free(lastNode);					// free the unwanted last node


	// deletion at the given position
	temp = head;
	int pos;
	printf("\nEnter the Position of the Element to Delete: ");
	scanf("%d", &pos);
	for(int i = 0; i < pos - 2; i++){  // -2 because i have already deleted two elements
		temp = temp->next;
	}
	node *todel = temp->next;	// a new pointer is created for the node to delete
	temp->next = todel->next;	// deletion node next value is transfered to temp node next address
	todel->next->prev = temp;	// as link between temp and deletion node is broken we use this type of convention 
	todel->prev = NULL;			// making the prev address in deletion node as NULL
	todel->next = NULL;			// making the next address in deletion node as NULL
	free(todel);				// free the deletion node
	

	// deletion of the given element (raise failure when element not found)
	// displaying the nodes
	temp = head; 
	printf("\nDOUBLE LINKED LIST\n");
	while(temp != NULL){			
		printf("%d", temp->data); 	
		if (temp->next != NULL)		
			printf(" <-> ");		
		temp = temp->next;			
	}
	printf("\n");
	
	return 0;
}

