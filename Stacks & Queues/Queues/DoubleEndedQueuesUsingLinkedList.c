#include<stdio.h>
#include<stdlib.h>

// function decleration 
void EnqueueAtEnd();
void DequeueAtStart();
void EnqueueAtStart();
void DequeueAtEnd();
void Display();

// structure for the linked list
typedef struct node{
	struct node *prev;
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
	printf("1. EnqueueAtEnd\n");
	printf("2. DequeueAtStart\n");
	printf("3. EnqueueAtStart\n");
	printf("4. DequeueAtEnd\n");
	printf("5. Display\n");
	printf("6. Exit\n");

	// choice variable
	int choice;
	

	// looping throught the users choice
	do{
		// taking users choice
		printf("Choice: ");
		scanf("%d", &choice);

		// switch case
		switch(choice){
			case 1 : EnqueueAtEnd(); break;
			case 2 : DequeueAtStart(); break;
			case 3 : EnqueueAtStart(); break;
			case 4 : DequeueAtEnd(); break;
			case 5 : Display(); break;
			case 6 : printf("Program Terminated\n"); break;
			default: printf("Invaild Choice\n");
		}

	}while(choice != 6);

	return 0;
}


// EnqueueAtEnd (adding elements to the queue at end)
void EnqueueAtEnd(){
	node *new = (node *)malloc(sizeof(node));
	printf("Enter Number: ");
	scanf("%d", &new->data);
	new->next = NULL;
	new->prev = NULL;
	
	if(front == NULL){
		front = new;	// updating front to first location
		rear = new; }	// updating rear to first location
	else{
		rear->next = new;   // updating rear to next location
		new->prev = rear;	
		rear = new; }		// storing new location into rear
}

// DequeueAtStart (deleting the elements from start)
void DequeueAtStart(){
	if(front == NULL){
		printf("Queue is Underflown\n"); } 
	else if(front == rear){ // only one element
		free(front);
		front = rear = NULL; }
	else{
		node *temp;
		temp = front;
		front = front->next;
		temp->next = NULL;
		free(temp); 
	}
}

// EnqueueAtStart (adding elements from start)
void EnqueueAtStart(){
	node *new = (node *)malloc(sizeof(node));
	printf("Enter Number: ");
	scanf("%d", &new->data);
	new->prev = NULL;
	new->next = NULL;

	if(front == NULL){
		front = rear = new;}
	else{
		new->next = front;
		front->prev = new;
		front = new; }
}

// DequeueAtEnd (deleting the elments from start)
void DequeueAtEnd(){
	if(front == NULL){
		printf("Queue is Underflown\n"); } 
	else if(front == rear){ // only one element
		free(rear);
		front = rear = NULL; }
	else{
		node *temp = rear;
		rear = rear->prev;
		rear->next = NULL;
		temp->prev = NULL;
		free(temp); 
	}
}

// Display (displaying all the elements in queue)
void Display(){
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