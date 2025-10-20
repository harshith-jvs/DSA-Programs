#include<stdio.h>
#include<stdlib.h>

// function decleration 
void ENQUEUE();
void DEQUEUE();
void DISPLAY();

// structure for the linked list
typedef struct node{
	int data;
	struct node *next;
}node;

// global decleration
node *front = NULL;
node *rear = NULL;


// main function
int main(){

	// printing the menu
	printf("MENU\n");
	printf("1. Enqueue\n");
	printf("2. Dequeue\n");
	printf("3. Display\n");
	printf("4. Exit\n");

	// choice variable
	int choice;
	

	// looping throught the users choice
	do{
		// taking users choice
		printf("Choice: ");
		scanf("%d", &choice);

		// switch case
		switch(choice){
			case 1 : ENQUEUE(); break;
			case 2 : DEQUEUE(); break;
			case 3 : DISPLAY(); break;
			case 4 : printf("Program Terminated\n"); break;
			default: printf("Invaild Choice\n");
		}

	}while(choice != 4);

	return 0;
}

// ENQUEUE (adding elements to the queue)
void ENQUEUE(){
	node *new = (node *)malloc(sizeof(node));
	printf("Enter Number: ");
	scanf("%d", &new->data);
	new->next = NULL;
	
	if(front == NULL){
		front = new;	// updating front to first location
		rear = new; }	// updating rear to first location
	else{
		rear->next = new;   // updating rear to next location
		rear = new; }		// storing this location into rear
}

// DEQUEUE (deleting the font element)
void DEQUEUE(){
	if(front == NULL){
		printf("Queue is Underflown\n"); 
	} else{
		node *temp;
		temp = front;
		front = front->next;
		temp->next = NULL;
		if(front == NULL) rear = NULL; // updating rear if front is null
		free(temp); }
}

// DISPLAY (displaying all the elements in queue)
void DISPLAY(){
	if(front == NULL){
		printf("Queue is Underflown\n"); 
	} else{
		node *temp;
		temp = front;
		while(temp != NULL){
			printf("%d ", temp->data);
			temp = temp->next; } }
	printf("\n");
}