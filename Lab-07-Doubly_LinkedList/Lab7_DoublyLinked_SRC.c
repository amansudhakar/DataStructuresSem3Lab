#include <stdio.h>
#include <stdlib.h>

struct Node {
        struct Node *prev;
        int data;
        struct Node *next;
};

struct Node *createNode(int value) {
        struct Node *node;
        node = (struct Node *)malloc(sizeof(struct Node));
        node->data = value;
        node->next = NULL;
        node->prev = NULL;
        return node;
}

void insertAtLeft(struct Node *node, struct Node *x) {
        x->next = node;
        x->prev = node->prev;
        node->prev = x;
}

void deleteAtValue(struct Node *node, int value) {
        struct Node *temp = node;
        while(temp->next != NULL && temp->data!= value) temp = temp->next;
        if (temp->data == value) {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            free(temp);
            return;
        }
        else printf("Value Not Found\n");
}

void display(struct Node *node) {
    if (node == NULL) {
    printf("Empty");
    return;
    }
    struct Node *temp = node;
    while (1) {
        printf("%d ->", temp->data);
        if (temp->next == NULL) break;
        temp = temp->next;
    }
    printf("NULL\n");
}
int main() {
    struct Node *head = createNode(10);
    struct Node *one, *two, *three;
    one = createNode(20);
    two = createNode(30);
    three = createNode(40);
    one->next = two;
    two->prev = one;
    two->next = three;
    three->prev = two;
    display(one);
    insertAtLeft(one, head);
    display(head);
    deleteAtValue(head, 120);
    display(head);
    return 0;
}
