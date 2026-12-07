#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *left, *right;
};

struct node *insert(struct node *root, int value) {
  struct node *newnode;
  if (root == NULL) {
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
  }
  if (value < root->data)
    root->left = insert(root->left, value);
  else
    root->right = insert(root->right, value);
  return root;
}

void inorder(struct node *root) {
  if (root) {
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
  }
}
void preorder(struct node *root) {
  if (root) {
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
  }
}
void postorder(struct node *root) {
  if (root) {
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
  }
}

void display(struct node *root, int level) {
int i;
if (root == NULL)
return;
display(root->right, level + 1);
for (i = 0; i < level; i++)
printf(" ");
printf("%d\n", root->data);
display(root->left, level + 1);
}


int main(void) {
  struct node *root = NULL;
  int choice, n, i, value;
  while (1) {
    printf("\n----- BINARY SEARCH TREE -----\n");
    printf("1. Construct BST\n2. Inorder Traversal\n3. Preorder Traversal\n4. "
           "Postorder Traversal\n5. Display Tree\n6. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Enter number of elements: ");
      scanf("%d", &n);
      printf("Enter %d elements: ", n);
      for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
      }
      printf("BST constructed successfully\n");
      break;
    case 2:
      if (root == NULL)
        printf("Tree is empty\n");
      else {
        printf("Inorder : ");
        inorder(root);
        printf("\n");
      }
      break;
    case 3:
      if (root == NULL)
        printf("Tree is empty\n");
      else {
        printf("Preorder : ");
        preorder(root);
        printf("\n");
      }
      break;
    case 4:
      if (root == NULL)
        printf("Tree is empty\n");
      else {
        printf("Postorder : ");
        postorder(root);
        printf("\n");
      }
      break;
    case 5:
      if (root == NULL)
        printf("Tree is empty\n");
      else {
        printf("Tree (rotated 90 degrees, root on the left):\n\n");
        display(root, 0);
      }
      break;
    case 6:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
