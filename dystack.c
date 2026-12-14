#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
};
struct node *top = NULL;

void push() {
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));
  if (newnode == NULL) {
    printf("Stack Overflow");
    return;
  } else {
    printf("Enter item:");
    scanf("%d", &newnode->data);
    newnode->next = top;
    top = newnode;
    printf("Push to stack %d", newnode->data);
  }
}
void display() {
  struct node *temp;
  if (top == NULL) {
    printf("Stack is empty");
    return;
  } else {
    temp = top;
    while (temp != NULL) {
      printf("%d\n", temp->data);
      temp = temp->next;
    }
  }
}
void pop() {
  struct node *temp;
  if (top == NULL) {
    printf("Stack Underflow");
    return;
  } else {
    temp = top;
    top = top->next;
    printf("%d Popped", temp->data);
    free(temp);
  }
}

void peek() {
  if (top == NULL) {
    printf("Stack is empty");
    return;
  } else {
    printf("Top item:%d", top->data);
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
