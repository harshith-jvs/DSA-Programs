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

	// displaying the created array 
	// telling temp where to start
	temp = head;
	// until temp is not NULL, ie the end of list pointing towards nothing
	while(temp != NULL){
		// printing the data of the nodes, loaded into temp
		printf("%d - ", temp->data);
		// loading the temp with next node
		temp = temp->next;
	}
	// printing NULL to show the end of list
	printf("Null\n");

	return 0;
}