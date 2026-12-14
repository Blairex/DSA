#include <stdio.h>
#define MAX 5

int arr[MAX];
int rear = -1, front = -1;

int isempty() {
  if (front == -1 && rear == -1) {
    return 1;
  } else {
    return 0;
  }
}

int isfull() {
  if ((rear + 1) % MAX == front) {
    return 1;
  } else {
    return 0;
  }
}

void enqueue() {
  int x;
  printf("Enter Value:");
  scanf("%d", &x);
  if (isfull()) {
    printf("Stack Overflow");
    return;
  } else if (isempty()) {
    front = rear = 0;
  } else {
    rear = (rear + 1) % MAX;
  }
  arr[rear] = x;
}

void dequeue() {
  if (isempty()) {
    printf("Stack Underflow");
    return;
  } else if (front == rear) {
    printf("Removed: %d", arr[front]);
    front = rear = -1;
  } else {
    printf("Removed: %d", arr[front]);
    front = (front + 1) % MAX;
  }
}

void display() {
  int i;
  if (isempty()) {
    printf("Queue is Empty");
    return;
  } else {
    i = front;
    while (1) {
      printf("%d ", arr[i]);
      if (i == rear) {
        break;
      }
      i = (i + 1) % MAX;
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
