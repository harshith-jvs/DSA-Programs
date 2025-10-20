//                             Postfix or Polish Notation
/*                                      ALGORITHM

first you need to convert the infix equation into postfix equation
1. Evaluate the postfix equation form left to right
2. If the reading character is a operand then push to stack
3. If the reading character is operator then pop the top 2 elements in stack perform operation and push to stack
4. After processing the entire expression then only one number is left finally in the stack 
*/


#include<stdio.h>
#include<stdlib.h>
#include<math.h>  // for pos function 
#include<ctype.h> // for isdigit function

// global variables
float stack[20];
float op1, op2;
int tos = -1;

// function declarations
void PUSH(float num);
float POP();

// main function
int main(){
	char postfix[20];

	printf("Enter Postfix Expression: ");
	scanf("%s", postfix);

	for(int i = 0; postfix[i] != '\0'; i++){
		// if the element is digit then push to stack
		if(isdigit(postfix[i]))
			PUSH(postfix[i] - '0');
		else{ // else pop the first two elements in stack
			op2 = POP();
			op1 = POP();

			switch(postfix[i]){
				case '+' : PUSH(op1 + op2); break;
				case '-' : PUSH(op1 - op2); break;
				case '*' : PUSH(op1 * op2); break;
				case '/' : PUSH(op1 / op2); break;
				case '^' : PUSH(pow(op1, op2)); break;
				default: 
                    printf("Invalid operator: %c\n", postfix[i]);
                    exit(1);
			}
		}
	}

	// print the final result
	printf("Result: %.2f\n", stack[tos]);
	return 0;
}

// pushing the element to the stack
void PUSH(float num){
	if (tos >= 19) {
        printf("Stack Overflow!\n");
        exit(1); }
	stack[++tos] = num;
}

// popping the top of stack and returning the element
float POP(){
	if (tos < 0) {
        printf("Stack Underflown!\n");
        exit(1); }
	// post decrementation
	// first top is returned and then top is decremented
	return stack[tos--];
}