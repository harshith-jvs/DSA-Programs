/*

FILO - first in last out

*/


#include<stdio.h>
# define size 5

// global varaibles 
	int Stack[size];
	int top = -1;

// function declaration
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

// PUSH (inserting an element)
void PUSH(){
	if(top == size - 1)
		printf("Stack Overflow\n");
	else{
		// increment top value
		top++;
		int item;
		printf("Enter Item: ");
		scanf("%d", &item);
		Stack[top] = item;
	}
}

// POP (deleting the top element)
void POP(){
	if(top == -1)
		printf("Stack Underflown\n");
	else{
		printf("Element Deleted\n");
		// decrement top value
		top--;
	}
}

// PEEP (display the top value)
void PEEP(){
	if(top == -1)
		printf("Stack Underflown\n");
	else
		printf("Top Of Stack: %d\n", Stack[top]);
}

// DISPLAY (display all the list elements)
void DISPLAY(){
	if(top == -1)
		printf("Stack Underflown\n");
	else{
		printf("Stack: ");
		for(int i = 0; i <= top; i++){
			printf("%d ", Stack[i]);
		}
		printf("\n");
	}
}