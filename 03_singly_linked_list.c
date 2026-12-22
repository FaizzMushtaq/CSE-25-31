#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

void insert(int x, int pos)
{
    struct node *n = malloc(sizeof(struct node)), *t = head;
    int i;
    n->data = x;
    if (pos == 1) {
        n->next = head;
        head = n;
        return;
    }
    for (i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;
    if (t == NULL) {
        printf("Invalid position\n");
        return;
    }
    n->next = t->next;
    t->next = n;
}

void create()
{
    int n, i, x;
    head = NULL;
    printf("How many nodes: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        scanf("%d", &x);
        insert(x, i);
    }
}

void del(int pos)
{
    struct node *t = head, *p = NULL;
    int i;
    for (i = 1; i < pos && t != NULL; i++) {
        p = t;
        t = t->next;
    }
    if (t == NULL) {
        printf("Invalid position\n");
        return;
    }
    if (p == NULL)
        head = t->next;
    else
        p->next = t->next;
    free(t);
}

void display()
{
    struct node *t;
    for (t = head; t != NULL; t = t->next)
        printf("%d -> ", t->data);
    printf("NULL\n");
}

int main()
{
    int ch, x, pos;
    while (1) {
        printf("\n1.Create 2.Insert 3.Delete 4.Display 5.Exit: ");
        if (scanf("%d", &ch) != 1 || ch == 5)
            break;
        if (ch == 1)
            create();
        else if (ch == 2) {
            printf("Value and position: ");
            scanf("%d %d", &x, &pos);
            insert(x, pos);
        } else if (ch == 3) {
            printf("Position: ");
            scanf("%d", &pos);
            del(pos);
        } else if (ch == 4)
            display();
    }
    return 0;
}
