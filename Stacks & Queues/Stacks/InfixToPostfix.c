/*
                                  ALGORITHM
1. Always go from left to right
2. If the character is operand then add to postfix expression varable
3. If the character is operator:
      a. If the stack is empty then push the operator to the stack and proceed
      b. If the stack is not empty:
      	b1. Check the priority, if the current operator have higher priority than top of stack operator then push to top of the stack
      	b2. If the current operator have less priority then pop the top of stack to postfix expression then push this operator to top
4. If the character is left paranthesis '(' then just add to top of the stack, and continue the cycle
5. If the character is right paranthesis ')' then pop all the operator until the left paranthesis is noted
6. But here you should not include the paranthesis in the postfix expression
7. If the infix expression is ended, then pop all the remaining operators from the stack to the postfix expression

Priority order: '('   <   '+', '-'   <   '*', '/', '%'   <   '^', '$'

*/

/*
NOTE: This algorithm is for left associativity rule only 
	  You cant use 2^3^2 this is right associativity the answer is 512 but this gives 64
	  Instead you can use 2^(3^2) this gives 512 after evaluating the postfix expression
*/

#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

// function declaration
void PUSH(char ch);
char POP();
int PRIORITY(char ch);

// global varaibles
int top = -1;
int stack[20];

// main function 
int main(){

	// variables for infix and postfix expressions
	char infix[20];
	char postfix[20];

	// varaible for counting the indices in postfix expression
	int j = 0;

	// taking the infix expression input
	printf("Enter Infix Expression: ");
	scanf("%s", infix);

	// storing each character
	char ch;

	// looping through infix expression
	for(int i = 0; infix[i] != '\0'; i++){
		ch = infix[i];

		// if character is a left paranthesis then push to stack
		if(ch == '(') PUSH(ch);

		// if character is alphabet or a number then add to postfix expression
		else if(isalpha(ch) || isdigit(ch)){
			postfix[j] = ch; 
			j++; }

		// if character is right paranthesis then pop the elements in stack until left paranthesis
		else if(ch == ')'){
			while(stack[top] != '(' && top != -1){
				postfix[j] = POP(); 
				j++; }
			// but not include the left paranthesis 
			POP();
		}

		// now checking for the priority of operators
		else{
			// if the priority of the current operator is less than priority of top of stack
			while((PRIORITY(ch) <= PRIORITY(stack[top])) && top != -1){
				postfix[j] = POP(); 
				j++; }
			PUSH(ch); // push the current operator 
		}
	}

	// after the infix gets to null, now adding all the operators left in stack to postfix expression
	while(top != -1){
		postfix[j] = POP(); 
		j++;
	}

	// as every string ends with null, adding null to postfix
	postfix[j] = '\0';


	// DISPLAYING THE FINAL RESULT
	printf("Postfix Expression: %s\n", postfix);

	return 0;
}


// PUSH (adding elements to the stack)
void PUSH(char ch){
	stack[++top] = ch;
}

// POP (returning the poped element from top of stack)
char POP(){
	return stack[top--];
}

// PRIORITY (returns an int, according to priority)
int PRIORITY(char ch){
	if(ch == '(') return 0;
	else if(ch == '+' || ch == '-') return 1;
	else if(ch == '*' || ch == '/' || ch == '%') return 2;
	else if(ch == '^') return 3;
	else return -1;
}
