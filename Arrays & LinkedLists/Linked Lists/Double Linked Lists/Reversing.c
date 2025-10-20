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


	// reversing the nodes created
	// this is by pointing head to the last node and then printing from the last
	while(head->next != NULL){
		head = head->next;
	}


	// displaying the nodes
	temp = head; 
	printf("\nDOUBLE LINKED LIST\n");
	while(temp != NULL){			
		printf("%d", temp->data); 	
		if (temp->prev != NULL)		
			printf(" <-> ");		
		temp = temp->prev;			
	}
	printf("\n");


	// reversing the nodes 
	// that is the head is at its original position but printing from the end to start
	temp = head;
	while(temp->next != NULL){
		temp = temp->next;
	}

	while(temp != NULL){
		printf("%d", temp->data); 	
		if (temp->prev != NULL)		
			printf(" <-> ");
		temp = temp->prev;
	}
	
	return 0;
}

