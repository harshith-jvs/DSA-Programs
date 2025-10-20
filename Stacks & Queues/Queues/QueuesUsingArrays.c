/*

FIFO - first in first out

*/


#include<stdio.h>
#define SIZE 5

// global decleration
int queue[SIZE];
int front = -1;
int rear = -1;

// function decleration 
void ENQUEUE();
void DEQUEUE();
void DISPLAY();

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
	if(rear == SIZE - 1){
		printf("Queue Overflown\n"); }
	else{
		int num;
		printf("Enter Number: ");
		scanf("%d", &num);
		queue[++rear] = num;
		if(front == -1) front = 0; }
}

// DEQUEUE (deleting the font element)
void DEQUEUE(){
	if(front == -1 && rear == -1){
		printf("Queue is empty\n"); }
	else if(front == rear){
		front = -1;
		rear = -1; }
	else{
		front++; }
}

// DISPLAY (displaying all the elements in queue)
void DISPLAY(){
	if(front == -1 && rear == -1){
		printf("Queue is empty\n"); }
	else{
		for(int i = front; i <= rear; i++){
			printf("%d ", queue[i]); }
			printf("\n"); }
}