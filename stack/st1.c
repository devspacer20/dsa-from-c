#include<stdio.h>
#include<stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

int isFull(){
  return top == MAX - 1;
}

int isEmpty(){
  return top == -1;
}

void push()
{
  if(isFull){
    printf("stack overflow\n");
  }
  else{
    stack[++top] = value;
    printf("%d pushed to stack.\n",value);
  }
}

int pop(){
  if (isEmpty()){
    printf("Stack underflow: No Elements to pop. \n");
    return -1;
  }
  else{
    int popped = stack[top--];
    printf("%d is popped from stack.\n", popped);
    return popped;
  }
}

int peek(){
  if(isEmpty()){
    printf("stack is empty.\n");
    return -1;
  }
  else{
    return stack[top];
  }
}

void display() {
if (isEmpty()) {
printf("Stack is empty.\n");
} else {
printf("Stack elements: ");
for (int i = 0; i <= top; i++) {
printf("%d ", stack[i]);
}
printf("\n");
}
}

int main() {
push(10); push(20); push(30); push(40); push(50);
// Trying to push when the stack is full
push(60);
// Display the current stack
display();
// Perform some pop operations
pop(); pop();
// Display the stack after popping elements
display();
// Peek the top element
printf("Top element is %d\n", peek());
return 0;
}
