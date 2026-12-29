#include "infix.h"
#include "stack.h"
#include "postfix.h"

// evaluate expression stored as an array of string tokens

double is_left_bracket(char * b){
	if (b[0] == '(') {
		return 1;
	}
	else {
		return 0;
	}
}
double is_right_bracket(char * b){
	if (b[0] == ')') {
		return 1;
	}
	else {
		return 0;
	}
}

int equalOrHighPre(char token, char possibleOp) {
//    printf("blah blah blah %c", possibleOp);
	if (possibleOp == '^') return 1;
	if (possibleOp == 'X' || possibleOp == '/') {
		if (token == '^') return 0;
		else return 1;
	}
	else if (possibleOp == '+' && possibleOp == '-'){
		if (token == '^' || token == 'X' || token == '/') return 0;
		else return 1;
	}
    return 0;
}

void add2postfix (struct double_stack * myStack, char ** postfix, int nargs, char ** args){
	postfix[nargs] = malloc(sizeof(char) *2);
	// allocates 2 spaces for the postfix String
	postfix[nargs][0] = args[(int)double_stack_pop(myStack)][0];
	// set the first index as the char that was on top of the stack
	postfix[nargs][1] = '\0';
	// set the second index as a terminating char
}


double evaluate_infix_expression(char ** args, int nargs) {
  // Write your code here
	struct double_stack * myStack = double_stack_new(nargs);
	
	int postfix_nargs = 0;
	char ** postfixOutString = malloc(sizeof(char*) * nargs);

	for (int i = 0; i < nargs; i++) {
		if(is_left_bracket(args[i])){
//            printf("Hello");
			double_stack_push(myStack, i );
            
		}
		else if (is_right_bracket(args[i])){
			while(double_stack_empty(myStack)==0 && args[(int)double_stack_peek(myStack)][0] != '('){
                add2postfix(myStack, postfixOutString, postfix_nargs, args);
				postfix_nargs++;
			}
            double_stack_pop(myStack);
		}
		else if (is_operator(args[i])){
            char token = args[i][0];
//			double possibleOp = double_stack_peek(myStack);
//            printf("hi %i\n", equalOrHighPre(token, args[(int)possibleOp][0]));
			while(double_stack_empty(myStack) == 0 && equalOrHighPre(token, args[(int)double_stack_peek(myStack)][0]) && is_operator(args[(int) double_stack_peek(myStack)])){ // op top of the stack
				add2postfix(myStack, postfixOutString, postfix_nargs, args);
                postfix_nargs++;
//                possibleOp = double_stack_peek(myStack);
			}
			double_stack_push(myStack, i);
		}
		else {
            
//            printf("THING %i\n", thing);
//            add2postfix(myStack, postfixOutString, postfix_nargs, args);
            postfixOutString[postfix_nargs] = args[i];
            postfix_nargs++;
		}
        
	}
//    printf("%i", myStack->top);
    
    while (double_stack_empty(myStack) == 0){
//        printf("%i", myStack->top);
        add2postfix(myStack, postfixOutString, postfix_nargs, args);
        postfix_nargs++;
        
    }
    
//    printf("%s", postfixOutString[0]);
//    printf("%s", postfixOutString[1]);
//    printf("%s", postfixOutString[2]);
//    
    return evaluate_postfix_expression(postfixOutString, postfix_nargs);
}
