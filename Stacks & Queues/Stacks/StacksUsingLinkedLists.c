#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data;
	struct node *next;
}node;

// global variable
node *tos = NULL;

// function declarations
void PUSH();
void POP();
void PEEP();
void DISPLAY();

// main function
int main(){
	
	// menu
	printf("1. PUSH\n");
	printf("2. POP\n");
	printf("3. PEEP\n");
	printf("4. Display\n");
	printf("5. Exit\n");

	// looping through the users preference
	int choice;
	do{
		printf("Enter Choice: ");
		scanf("%d", &choice);

		switch(choice){
			case 1 : PUSH(); break;
			case 2 : POP(); break;
			case 3 : PEEP(); break;
			case 4 : DISPLAY(); break;
			case 5 : printf("Program Terminated"); break;
			default: printf("Invalid Choice\n"); break;
		}

	}while(choice != 5);

	return 0;
}


// PUSH (adding elements to the stack)
void PUSH(){
	node *new = (node *)malloc(sizeof(node));
	printf("Enter value: ");
	scanf("%d", &new->data);
	new->next = NULL;

	if(tos == NULL)
		tos = new;
	else{
		new->next = tos;
		tos = new;
	}
}

// POP (deleting the top of stack)
void POP(){
	if(tos == NULL)
		printf("Stack Underflown\n");
	else{
		node *temp = tos;
		printf("Node Deleted\n");
		tos = tos->next;
		temp->next = NULL;
		free(temp);
	}
}

// PEEP (display the top of stack)
void PEEP(){
	if(tos == NULL)
		printf("Stack Underflown\n");
	else
		printf("Top Of Stack: %d\n", tos->data);
}

// DISPLAY (display all the elements in stack)
void DISPLAY(){
	if(tos == NULL)
		printf("Stask Underflown\n");
	else{
		printf("Stack: ");
		node *temp = tos;
		while(temp != NULL){
			printf("%d ", temp->data);
			temp = temp->next;
		}
		printf("\n");
	}
}