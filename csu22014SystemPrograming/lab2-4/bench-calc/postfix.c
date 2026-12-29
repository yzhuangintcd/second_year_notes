#include "postfix.h"

int is_operator (char * token){
  if (strlen(token) == 1 ){
    switch(token[0]){
      case '+':
      case '-':
      case 'X':
      case '/':
      case '^':
        return 1;
      default:
        return 0;
    }
  }
  return 0;
}
// evaluate expression stored as an array of string tokens
double evaluate_postfix_expression(char ** args, int nargs) {

  struct double_stack * mystack = double_stack_new(nargs);
  double num1, num2;
  for(int i = 0; i < nargs; i++){
    if (is_operator(args[i]) == 0){
      double number = atol(args[i]);
      double_stack_push(mystack, number);
    }
    else {
        switch(args[i][0]){
          case '+':
            num2 = double_stack_pop(mystack);
            num1 = double_stack_pop(mystack);
            double sum = num1 + num2;
            double_stack_push(mystack, sum);
          break;
          case '-':
              num2 = double_stack_pop(mystack);
              num1 = double_stack_pop(mystack);
              double diff = num1 - num2;
              double_stack_push(mystack, diff);
            break;
          case 'X':
            num2 = double_stack_pop(mystack);
            num1 = double_stack_pop(mystack);
            double answer1 = num1 * num2;
            double_stack_push(mystack, answer1);
            
            break;
          case '/':
            num2 = double_stack_pop(mystack);
            num1 = double_stack_pop(mystack);
            double answer2 = num1 / num2;
            double_stack_push(mystack, answer2);
            break;
          case '^':
            num2 = double_stack_pop(mystack);
            num1 = double_stack_pop(mystack);
            double answer3 = pow(num1, num2);
            double_stack_push(mystack, answer3);
            break;
        }
    }
     //return double_stack_pop(mystack);
  }
 
  return double_stack_pop(mystack);
}
// make a function bool is_operator (char * token)
// it has length = 1
// initialise a char with the first char of token
// i.e. if (strlen(token) == 1 ) 
// switch(token[0])
// case +, case -, case X, case /, case ^ return true, default break;
// return false;
