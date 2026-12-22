#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
int count = 0;

void insert(int x, int pos)
{
    struct node *n, *t = head;
    int i;
    if (pos < 1 || pos > count + 1) {
        printf("Invalid position\n");
        return;
    }
    n = malloc(sizeof(struct node));
    n->data = x;
    if (head == NULL) {
        head = n;
        n->next = n;
    } else if (pos == 1) {
        while (t->next != head)
            t = t->next;
        n->next = head;
        t->next = n;
        head = n;
    } else {
        for (i = 1; i < pos - 1; i++)
            t = t->next;
        n->next = t->next;
        t->next = n;
    }
    count++;
}

void create()
{
    int n, i, x;
    head = NULL;
    count = 0;
    printf("How many nodes: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        scanf("%d", &x);
        insert(x, i);
    }
}

void del(int pos)
{
    struct node *t = head, *d;
    int i;
    if (pos < 1 || pos > count) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        while (t->next != head)
            t = t->next;
    } else {
        for (i = 1; i < pos - 1; i++)
            t = t->next;
    }
    d = t->next;
    t->next = d->next;
    if (d == head)
        head = d->next;
    free(d);
    count--;
    if (count == 0)
        head = NULL;
}

void display()
{
    struct node *t = head;
    int i;
    for (i = 0; i < count; i++) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("(head)\n");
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
