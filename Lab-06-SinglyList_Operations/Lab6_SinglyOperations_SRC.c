#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
Node *add(Node *h, int x) {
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
void display(Node *h) {
  while (h) {
    printf("%d ", h->data);
    h = h->next;
  }
  printf("\n");
}
void reverse(Node **h) {
  Node *a = 0, *b = *h, *c;
  while (b) {
    c = b->next;
    b->next = a;
    a = b;
    b = c;
  }
  *h = a;
}
int main(void) {
  Node *a = NULL, *b = NULL, *p;
  int choice, value;
  while (1) {
    printf("\n----- SINGLY LINKED LIST OPERATIONS -----\n");
    printf("1. Add to List A\n2. Add to List B\n3. Display A\n4. Reverse A\n5. "
           "Concatenate B to A\n6. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Enter value: ");
      scanf("%d", &value);
      a = add(a, value);
      break;
    case 2:
      printf("Enter value: ");
      scanf("%d", &value);
      b = add(b, value);
      break;
    case 3:
      printf("List A: ");
      display(a);
      break;
    case 4:
      reverse(&a);
      printf("Reversed A: ");
      display(a);
      break;
    case 5:
      p = a;
      if (p) {
        while (p->next)
          p = p->next;
        p->next = b;
      } else
        a = b;
      b = NULL;
      printf("Concatenated A and B: ");
      display(a);
      break;
    case 6:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
