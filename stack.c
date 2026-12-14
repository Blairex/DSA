#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;
int isempty() {
  if (top == -1) {
    return 1;
  } else {
    return 0;
  }
}
int isfull() {
  if (top == MAX - 1) {
    return 1;
  } else {
    return 0;
  }
}
void push() {
  int n;
  printf("Enter item:");
  scanf("%d", &n);
  if (isfull()) {
    printf("Stack Overflow");
  } else {
    top++;
    stack[top] = n;
    printf("Push to stack %d", n);
  }
}

void pop() {
  int x;
  if (isempty()) {
    printf("Stack Underflow");
  } else {
    x = stack[top];
    top--;
    printf("%d Popped", x);
  }
}

void peek() {
  if (isempty()) {
    printf("Stack is empty");
  } else {
    printf("Top item:%d", stack[top]);
  }
}

void display() {
  int i;
  if (isempty()) {
    printf("Stack is empty");
  }
  for (i = top; i >= 0; i--) {
    printf("%d\n", stack[i]);
  }
}
int main() {
  int ch;
  do {
    printf("\nStack Program\n");
    printf("\n1.Push");
    printf("\n2.Pop");
    printf("\n3.Peek");
    printf("\n4.Display");
    printf("\n5.Exit");
    printf("\nEnter Choice:");
    scanf("%d", &ch);
    switch (ch) {
    case 1:
      push();
      break;
    case 2:
      pop();
      break;
    case 3:
      peek();
      break;
    case 4:
      display();
      break;
    }
  } while (ch != 5);
  return 0;
}
