#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *next;
} node;

node *insertNodeBegin(node *p) {
  node *newnode;
  node *temp = p;
  newnode = (node *)malloc(sizeof(node));
  printf("Enter data for new node:");
  scanf("%d", &newnode->data);
  while (temp->next != p) {
    temp = temp->next;
  }
  newnode->next = p;
  temp->next = newnode;
  p = newnode;
  printf("Data inserted");
  return p;
}

node *insertNodeEnd(node *p) {
  node *newnode, *q;
  newnode = (node *)malloc(sizeof(node));
  printf("Enter data for new node:");
  scanf("%d", &newnode->data);
  newnode->next = p;
  q = p;
  while (q->next != NULL) {
    q = q->next;
  }
  q->next = newnode;
  printf("Data inserted");
  return p;
}

node *insertNodeBet(node *p) {
  node *newnode, *q;
  int pos = 0;
  newnode = (node *)malloc(sizeof(node));
  printf("Enter position to insert new node:");
  scanf("%d", &pos);
  printf("Enter data for new node:");
  scanf("%d", &newnode->data);
  pos = pos - 1;
  q = p;
  while (pos != 1) {
    q = q->next;
    pos--;
  }
  newnode->next = q->next;
  q->next = newnode;
  printf("Data inserted");
  return p;
}

void displaList(node *p) {
  node *q;
  q = p;
  do {
    printf("%d->", q->data);
    q = q->next;
  } while (q != p);
  printf("HEAD");
}

node *deleteNodeBegin(node *p) {
  node *q, *temp = p;
  q = p;
  p = p->next;
  while (temp->next != q) {
    temp = temp->next;
  }
  temp->next = p;
  free(q);
  printf("Node deleted");
  return p;
}

node *deleteNodeEnd(node *p) {
  node *q, *r;
  r = p;
  while (r->next != p) {
    q = r;
    r = r->next;
  }
  q->next = p;
  free(r);
  printf("Node deleted");
  return p;
}
node *deleteNodeBet(node *p) {
  node *q, *r;
  int pos;
  printf("Enter position to delete node:");
  scanf("%d", &pos);
  if (pos == 1) {
    q = p;
    p = p->next;
    free(q);
    return p;
  }
  r = p;
  while (pos != 1) {
    q = r;
    r = r->next;
    pos--;
  }
  q->next = r->next;
  free(r);
  printf("Node deleted");
  return p;
}
int main() {
  node *head = NULL, *q, *newnode;
  int ch, n, i;
  printf("Enter number of nodes to be created:");
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    newnode = (node *)malloc(sizeof(node));
    printf("Enter data for node %d:", i + 1);
    scanf("%d", &newnode->data);
    if (head == NULL) {
      newnode->next = newnode;
      head = newnode;
      q = head;
    } else {
      q->next = newnode;
      newnode->next = head;
      q = newnode;
    }
  }
  do {
    printf("\nLinked list program\n");
    printf("\n1.Insert at Beginning");
    printf("\n2.Insert at any position");
    printf("\n3.Insert at the end");
    printf("\n4.Display");
    printf("\n5.Deletion at Beginning");
    printf("\n6.Deletion at any position");
    printf("\n7.Deletion at the end");
    printf("\n8.Exit");
    printf("\nEnter Your Choice:");
    scanf("%d", &ch);
    switch (ch) {
    case 1:
      printf("\n1.Insert at Beginning\n");
      head = insertNodeBegin(head);
      break;
    case 2:
      printf("\n2.Insert at any position\n");
      head = insertNodeBet(head);
      break;
    case 3:
      printf("\n3.Insert at the end\n");
      head = insertNodeEnd(head);
      break;
    case 4:
      displaList(head);
      break;
    case 5:
      printf("\n5.Deletion at Beginning\n");
      head = deleteNodeBegin(head);
      break;
    case 6:
      printf("\n6.Deletion at any position\n");
      head = deleteNodeBet(head);
      break;
    case 7:
      printf("\n7.Deletion at the end\n");
      head = deleteNodeEnd(head);
      break;
    }

  } while (ch != 8);
  return 0;
}
