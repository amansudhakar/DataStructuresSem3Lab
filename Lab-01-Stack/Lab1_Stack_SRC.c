#include <stdio.h>

void Push (int [], int, int, int);
int Pop (int[], int);
int Display (int[], int);

int main() {

    int MAX;
    printf("Enter Max value of Stack\n");
    scanf("%d", &MAX);
    int Stk[MAX];
    int top = -1;
    printf("Enter how many value of element\n");
    int j;
    scanf("%d", &j);
    for (int i = 0; i < j; i++) {
    printf("Enter element to push\n");
    int n;
    scanf("%d", &n);
    Push (Stk, n, &top, MAX);}
    int x = Pop(Stk, &top);
    int y = Display(Stk, &top);
    printf("popped element = %d\ntop most element = %d", x, y);
    return 0;
}

void Push(int stack[], int ele, int top, int MAX) {

    int *t = top;
    (*t)++;
    if ((*t) != MAX) (stack[(*t)] = ele);
    else {
        printf("Stack Overflow\n");
        (*t)--;
    }
}

int Pop(int stack[], int top) {

    int *t = top;
    if ((*t) == -1) {
        printf("Stack underflow\n");
        return 0;
    }
    else {
        int y = stack[(*t)];
        (*t)--;
        return y;
    }
}

int Display (int stack[], int top) {

    int *t = top;
    if ((*t) == -1) return 0;
    else return stack[(*t)];
}
