#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data;
	struct node *next;
}node;

int main(){
	int num;
	node *head = NULL, *temp, *newnode;

	printf("Enter the Number of Elements: ");
	scanf("%d", &num);

	for(int i = 0; i < num; i++){
		newnode = (node *)malloc(sizeof(struct node));

		if(newnode == NULL){
			printf("Memory Allocation Falied!");
			return 1;}

		printf("Enter the Element: ");
		scanf("%d", &newnode->data);
		newnode->next = NULL;

		if(head == NULL){
			head = newnode; 
			temp = newnode;}  
		else{
			temp->next = newnode; 
			temp = newnode;}
	}


	// sorting the linked list using bubble sort logic
	int t;
	node *t1, *t2;
	for(t1 = head; t1->next != NULL; t1 = t1->next){
		// first loop ensures that the highest number goes to the end of the list
		// and in next loops the sorting again takes place between other elements
		for(t2 = head; t2->next != NULL; t2 = t2->next){
			if(t2->data > t2->next->data){
				// swapping the data
				t = t2->data;
				t2->data = t2->next->data;
				t2->next->data = t;
			}
		}
	}


	// displaying the created Linked List
	temp = head;
	printf("\n\nFinal Linked List\n");
	while(temp != NULL){
		printf("%d - ", temp->data);
		temp = temp->next;
	}
	printf("Null\n");

	return 0;
}