#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void enqueue(int x)
{
    if ((rear + 1) % MAX == front) {
        printf("Queue full\n");
        return;
    }
    if (front == -1)
        front = 0;
    rear = (rear + 1) % MAX;
    q[rear] = x;
}

void dequeue()
{
    if (front == -1) {
        printf("Queue empty\n");
        return;
    }
    printf("Deleted %d\n", q[front]);
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display()
{
    int i;
    if (front == -1) {
        printf("Queue empty\n");
        return;
    }
    for (i = front; i != rear; i = (i + 1) % MAX)
        printf("%d ", q[i]);
    printf("%d\n", q[rear]);
}

int main()
{
    int ch, x;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit: ");
        if (scanf("%d", &ch) != 1 || ch == 4)
            break;
        if (ch == 1) {
            scanf("%d", &x);
            enqueue(x);
        } else if (ch == 2)
            dequeue();
        else if (ch == 3)
            display();
    }
    return 0;
}
