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


	// adding element at the start
	node *newStart; // creating a new node to hold new value added
	newStart = (node *)malloc(sizeof(struct node));
	printf("\nAdding Element At The Start");
	printf("Value: ");
	scanf("%d", &newStart->data);
	newStart->next = head;  // updating the pointer in newStart node with the head node address
	head = newStart;  	  // updating the head node address with the newStart address


	// adding element at the end
	node *newEnd; // creating a new node to hold new value added
	node *tempEnd = head; // new temp node to hold the temp values while finding the end node
	newEnd = (node *)malloc(sizeof(struct node));
	printf("\nAdding Element At The End");
	printf("Value: ");
	scanf("%d", &newEnd->data);
	newEnd->next = NULL;
	// here tempEnd->next means in the same node looking for the pointer next, like what is it's value
	while(tempEnd->next != NULL){  // checking until the pointer value of temp is NULL
		tempEnd = tempEnd->next;}  // if not NULL, then go to next
	tempEnd->next = newEnd;		   // if is NULL, then update the value with newEnd node 


	// adding element at the specified position
	int pos; 
	node *newPos;  // creating a new node to hold new value added
	node *tempPos = head;  // new temp node to hold the temp values while finding the end node
	newPos = (node *)malloc(sizeof(struct node));
	printf("\nAdding Element At The Given Position");
	printf("Enter Position: ");
	scanf("%d", &pos);
	if(pos < 1 || pos > num + 3){ // here num + 3 because i already added one in start and other at the end
		printf("Invalid Positon");}
	else{
		printf("Value: ");
		scanf("%d", &newPos->data);
		newPos->next = NULL;
		for(int i = 1; i < pos; i++){
			temp = temp->next;  // skipping the temp node until the required position is aquired
		}
		// as we are adding new node in middle of two nodes, first make the connection of that new node with second node
		// or else the link between the original two nodes is broken, and we can't access the second node location
		newPos->next = tempPos->next;  // setting the newPos node to next temp node first
		tempPos->next = newPos;     // now setting the newPos pointer to previous temp node to what to point out next 
	}


	// displaying the created Linked List
	// telling temp where to start
	temp = head;
	printf("\n\nFinal Linked List\n");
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