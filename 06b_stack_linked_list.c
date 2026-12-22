#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *top = NULL;

void push(int x)
{
    struct node *n = malloc(sizeof(struct node));
    n->data = x;
    n->next = top;
    top = n;
}

void pop()
{
    struct node *t = top;
    if (top == NULL) {
        printf("Underflow\n");
        return;
    }
    printf("Popped %d\n", t->data);
    top = t->next;
    free(t);
}

void display()
{
    struct node *t;
    for (t = top; t != NULL; t = t->next)
        printf("%d ", t->data);
    printf("\n");
}

int main()
{
    int ch, x;
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit: ");
        if (scanf("%d", &ch) != 1 || ch == 4)
            break;
        if (ch == 1) {
            scanf("%d", &x);
            push(x);
        } else if (ch == 2)
            pop();
        else if (ch == 3)
            display();
    }
    return 0;
}
