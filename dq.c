#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *next;
} queue;

queue *rear = NULL;
queue *front = NULL;

void enqueue() {
  queue *newnode;
  newnode = (queue *)malloc(sizeof(queue));
  printf("Enter data:");
  scanf("%d", &newnode->data);
  newnode->next = NULL;
  if (rear == NULL && front == NULL) {
    rear = front = newnode;
  } else {
    rear->next = newnode;
    rear = newnode;
  }
}

void dequeue() {
  queue *temp;
  if (front == NULL && rear == NULL) {
    printf("queue underflow");
    return;
  } else {
    temp = front;
    printf("%d removed", temp->data);
    front = front->next;
    free(temp);
    if (front == NULL) {
      rear = NULL;
    }
  }
}

void display() {
  queue *temp;
  if (front == NULL && rear == NULL) {
    printf("Queue is empty");
    return;
  } else {
    temp = front;
    while (temp != NULL) {
      printf("%d ", temp->data);
      temp = temp->next;
    }
  }
}
int main() {
  int ch;
  do {
    printf("\nStack Program\n");
    printf("\n1.Enqueue");
    printf("\n2.Dequeue");
    printf("\n3.Peek");
    printf("\n4.Display");
    printf("\n5.Exit");
    printf("\nEnter Choice:");
    scanf("%d", &ch);
    switch (ch) {
    case 1:
      enqueue();
      break;
    case 2:
      dequeue();
      break;
    case 4:
      display();
      break;
    }
  } while (ch != 5);
  return 0;
}
