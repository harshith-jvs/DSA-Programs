/*                                  ALGORITHM
1. Go from left to right in the given expression
2. If the reading symbol is opening symbol then push to the stack
3. If the reading symbol is closing symbol
      a. If the stack is empty then report unbalanced expression else pop the stack
      b. If the symbol poped is not the corresponding open symbol then report unbalanced expression
4. After processing all the characters if the stack is not empty then report unbalanced expression 
5. Otherwise report balanced expression
*/


#include<stdio.h>
#include<stdbool.h>

// function decleration
void PUSH(char ch);
char POP();

// global decleration
int stack[20];
int top = -1;

// main function
int main(){

	// variable for the initial equation
	char expression[20];

	// place holder for each character in the list
	char ch;

	// flag varaible
	bool isUnbalanced = false;

	// taking the input expression
	printf("Expression: "); 
	scanf("%s", expression);

	// looping through the expression
	for(int i = 0; expression[i] != '\0'; i++){
		ch = expression[i];
		if(ch == '(' || ch == '[' || ch == '{') PUSH(ch);

		// for paranthesis
		else if(ch == ')'){
			if(top == -1){
				isUnbalanced = true;
				break; }
			else if((ch=POP()) != '('){
				isUnbalanced = true;
				break; }
		}

		// for square brackets
		else if(ch == ']'){
			if(top == -1){
				isUnbalanced = true;
				break; }
			else if((ch=POP()) != '['){
				isUnbalanced = true;
				break; }
		}

		// for curly brackets
		else if(ch == '}'){
			if(top == -1){
				isUnbalanced = true;
				break; }
			else if((ch=POP()) != '{'){
				isUnbalanced = true;
				break; }
		}
	}

	if(isUnbalanced) printf("Unbalanced Expression\n");
	else printf("Balanced Expression\n");

	return 0;
}

// PUSH (adding elements to the stack)
void PUSH(char ch){
	stack[++top] = ch;
}

// POP (deleting elements from the stack)
char POP(){
	return stack[top--];
}
