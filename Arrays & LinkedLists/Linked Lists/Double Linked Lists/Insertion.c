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


	// insertion at the starting position
	node *inStart;
	printf("\nAdding the Node in the Start\n");
	printf("Enter the Node Value: ");
	inStart = (node * )malloc(sizeof(struct node));
	scanf("%d", &inStart->data);  // scanning data directly into the data of the node
	inStart->next = NULL;		  // setting the next node to NULL
	inStart->prev = NULL;		  // setting the previous node to NULL
	inStart->next = head;   	  // pointing the new node towards the head(that is towars the first node)
	head->prev = inStart;		  // telling the first node what's it's previous node is, to make first node now second
	head = inStart;				  // finally updating the head to the new node


	// insertion at the ending position
	node *inEnd, *tempEnd;
	tempEnd = head;
	printf("\nAdding the Node in the End\n");
	printf("Enter the Node Value: ");
	inEnd = (node * )malloc(sizeof(struct node));
	scanf("%d", &inEnd->data);
	inEnd->next = NULL;
	inEnd->prev = NULL;
	while(tempEnd->next != NULL){
		tempEnd = tempEnd->next;
	}
	tempEnd->next = inEnd;
	inEnd->prev = tempEnd;


	// insertion at the middle
	node *inMid, *tempMid;
	tempMid = head;
	int pos, count = 0;
	printf("\nAdding the node at the position given\n");
	printf("Enter the Position: ");
	scanf("%d", &pos);
	printf("Enter Node Value: ");
	inMid = (node *)malloc(sizeof(struct node));
	scanf("%d", &inMid->data);
	inMid->prev = NULL;
	inMid->next = NULL;
	while(count < pos - 2){	// here i am using 2 because i have alread added two nodes in start and end 
		tempMid = tempMid->next;	// check until the count matches the position
		count++;
	}
	inMid->next = tempMid->next;	// first assign the temp node next value to the  new node
	inMid->prev = tempMid;			// now assign the node value in temp to the newnode prev value  
	tempMid->next = inMid;			// now assign the newnode address to the temp node next address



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



/*

NOTE:
(i) temp != NULL
	This condition will pass the last node
	That is this will also cross the last node and to the NULL node that the last node points
	This is used to check whether a node exists or not
	This is also used in counting the total number of nodes, including the last one

(ii) temp->next != NULL
	This condition will go to the last node and stop
	Because the "next" part/section of the last node is NULL
	This will not cross the last node
	This is used to insert a new node at the end
	This can also be used to count the total nodes but this will not include the last nodes count, since it hasn't passed it

*/