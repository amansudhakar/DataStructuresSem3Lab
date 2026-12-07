#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
void display(Node *h) {
  printf("List: ");
  while (h) {
    printf("%d ", h->data);
    h = h->next;
  }
  printf("\n");
}
Node *addfirst(Node *h, int x) {
  Node *n = malloc(sizeof(Node));
  n->data = x;
  n->next = h;
  return n;
}
Node *addlast(Node *h, int x) {
  Node *n = malloc(sizeof(Node)), *p;
  if (!h) {
    n->data = x;
    n->next = 0;
    return n;
  }
  p = h;
  while (p->next)
    p = p->next;
  n->data = x;
  n->next = 0;
  p->next = n;
  return h;
}
int main(void) {
  Node *head = NULL;
  int choice, value;
  while (1) {
    printf("\n----- SINGLY LINKED LIST INSERTION -----\n");
    printf("1. Insert at beginning\n2. Insert at end\n3. Display\n4. "
           "Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Enter value: ");
      scanf("%d", &value);
      head = addfirst(head, value);
      break;
    case 2:
      printf("Enter value: ");
      scanf("%d", &value);
      head = addlast(head, value);
      break;
    case 3:
      display(head);
      break;
    case 4:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
