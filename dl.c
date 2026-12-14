#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *prev;
  struct node *next;
} node;

int main() {
  node *head = NULL, *q, *newnode;
  int ch, n, i;
  printf("Enter number of nodes to be created:");
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    newnode = (node *)malloc(sizeof(node));
    printf("Enter data for node %d:", i + 1);
    scanf("%d", &newnode->data);
    newnode->prev = NULL;
    newnode->next = NULL;
    if (head == NULL) {
      head = newnode;
      q = head;
    } else {
      q->next = newnode;
      newnode->prev = q;
      q = newnode;
    }
  }

  printf("printing\n");
  q = head;
  while (q != NULL) {
    printf("%d->", q->data);
    q = q->next;
  }

  printf("\nBackward\n");
  q = head;
  while (q->next != NULL) {
    q = q->next;
  }
  while (q != NULL) {
    printf("%d->", q->data);
    q = q->prev;
  }

  return 0;
}
