#include<stdio.h>
#include<stdlib.h>

// declaring the node datatype 
typedef struct node{
	int data;	// store the data
	struct node *next;	// store the pointer to next data
}node;


// Main function 
int main(){

	// declaring the variables
	int num;
	node *head = NULL, *temp, *newnode;
	// taking the number of elements in the list 
	printf("Enter the Number of Elements: ");
	scanf("%d", &num);

	// creating the loop create a node and also to take input element
	// also creating the link between the nodes 
	for(int i = 0; i < num; i++){
		// allocating the memeory for node
		newnode = (node *)malloc(sizeof(struct node));

		// dubugging is allocation failed
		if(newnode == NULL){
			printf("Memory Allocation Falied!");
			return 1;}

		// once allocated, taking the new data(element) input
		printf("Enter the Element: ");
		scanf("%d", &newnode->data);   // directly storing in newnode data
		// now the "next" pointer is updated as NULL
		newnode->next = NULL;

		// during first iteration
		// telling the program where to start with head node
		if(head == NULL){
			head = newnode;   // first node memory address -> head
			temp = newnode;}  // temp node to track what's the last node is
		// from second iteration 
		else{
			// temp has first node memory location since temp tracks previous node
			// whose pinter is updated with newnode (second iteration)
			temp->next = newnode; 
			// updating the temp with the newnode (second iteration)
			temp = newnode;}
	}


	// entering the element to search 
	// declaring the search variables
	int element, flag, count = 1;
	printf("Enter the element to search: ");
	scanf("%d", &element);

	temp = head;
	while(temp != NULL){
		if(element == temp->data){ // if the data in the temp matches with the element then break the loop
			flag = 1; // set the flag value to 1
			break;
		}
		temp = temp->next;	// if not found then go to temp->next 
		count += 1;	// to track the position of the element
	}

	// final output statements
	// this same code can also be used to count the number of nodes in the linked list 
	// without considering the conditional statements and just searching for temp==NULL
	if(flag == 1){
		printf("Element Found!");
		printf("\nPOS: %d", count);
	}
	else{
		printf("Element NOT Found!");
	}

	return 0;
}