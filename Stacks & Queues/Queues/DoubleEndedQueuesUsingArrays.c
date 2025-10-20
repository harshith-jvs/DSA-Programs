#include<stdio.h>
#define SIZE 5

// global decleration
int queue[SIZE];
int front = -1;
int rear = -1;

// function decleration 
void EnqueueAtEnd();
void DequeueAtStart();
void EnqueueAtStart();
void DequeueAtEnd();
void Display();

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


// EnqueueAtEnd (adding elements to the queue from the end)
void EnqueueAtEnd(){
	if(rear == SIZE - 1){
		printf("Queue Overflown\n"); }
	else{
		int num;
		printf("Enter Number: ");
		scanf("%d", &num);
		queue[++rear] = num;
		if(front == -1) front = 0; }
}

// DequeueAtStart (deleting the element from front)
void DequeueAtStart(){
	if(front == -1 && rear == -1){
		printf("Queue is Empty\n"); }
	else if(front == rear){
		front = -1;
		rear = -1; }
	else{
		front++; }
}

// EnqueueAtStart (adding elements from start)
void EnqueueAtStart(){
	int num;
	printf("Enter Number: ");
	scanf("%d", &num);

	if(front == 0) printf("Queue is Full\n");
	else if(front == -1){
		front = rear = 0;
		queue[front] = num; }
	else queue[--front] = num;
}

// DequeueAtEnd (deleting elements from the end)
void DequeueAtEnd(){
	if(front == -1) printf("Queue is Empty\n");
	else if(front == rear) front = rear = -1;
	else rear--;
}

// Display (displaying all the elements in queue)
void Display(){
	if(front == -1 && rear == -1){
		printf("Queue is Empty\n"); }
	else{
		for(int i = front; i <= rear; i++){
			printf("%d ", queue[i]); }
			printf("\n"); }
}