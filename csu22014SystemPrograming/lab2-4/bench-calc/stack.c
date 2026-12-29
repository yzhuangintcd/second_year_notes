#include "stack.h"

struct double_stack * double_stack_new(int max_size) { 

  struct double_stack * result;
  result = malloc((sizeof(struct double_stack)));
  result -> items = malloc(sizeof(double) * max_size);
  result -> max_size = max_size; // result.max_size = max_size;
  result -> top = 0;

  return result;
}

// push a value onto the stack
void double_stack_push(struct double_stack * this, double value) {
  this-> items[this->top] = value;
  this-> top++;
}

// pop a value from the stack
double double_stack_pop(struct double_stack * this) {
  this ->top--;
  return this->items[this->top];
}

double double_stack_peek(struct double_stack * this) {
    assert(double_stack_empty(this) == 0);
    return this->items[this->top-1];
}
                             
int double_stack_empty(struct double_stack * this){
    if (this->top == 0) return 1;
    else return 0;
    
}
