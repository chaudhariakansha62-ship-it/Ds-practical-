
#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

// Insert operation
void insert() {
    int x;

    if (rear == MAX - 1)
        printf("Queue Overflow\n");
    else {
        printf("Enter value: ");
        scanf("%d", &x);

        if (front == -1)
            front = 0;

        queue[++rear] = x;
    }
}

// Delete operation
void delete() {
    if (front == -1 || front > rear)
        printf("Queue Underflow\n");
    else {
        printf("Deleted element: %d\n", queue[front++]);

        if (front > rear)
            front = rear = -1;
    }
}

// Display operation
void display() {
    int i;

    if (front == -1)
        printf("Queue is empty\n");
    else {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

int main() {
    int ch;

    do {
        printf("\n1.Insert");
        printf("\n2.Delete");
        printf("\n3.Display");
        printf("\n0.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 0: printf("Exit\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 0);

    return 0;
}
