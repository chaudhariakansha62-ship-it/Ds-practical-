
#include <stdio.h>
#define MAX 100

int stack[MAX], top = -1;

// Push operation
void push() {
    int x;
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else {
        printf("Enter value: ");
        scanf("%d", &x);
        stack[++top] = x;
    }
}

// Pop operation
void pop() {
    if (top == -1)
        printf("Stack Underflow\n");
    else
        printf("Deleted element: %d\n", stack[top--]);
}

// Peek operation
void peek() {
    if (top == -1)
        printf("Stack is empty\n");
    else
        printf("Top element: %d\n", stack[top]);
}

// Change operation
void change() {
    int pos, x;
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }

    printf("Enter position from top: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > top + 1)
        printf("Invalid position\n");
    else {
        printf("Enter new value: ");
        scanf("%d", &x);
        stack[top - pos + 1] = x;
    }
}

// Display operation
void display() {
    int i;
    if (top == -1)
        printf("Stack is empty\n");
    else {
        printf("Stack elements:\n");
        for (i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    }
}

int main() {
    int ch;

    do {
        printf("\n1.Push");
        printf("\n2.Pop");
        printf("\n3.Peek");
        printf("\n4.Change");
        printf("\n5.Display");
        printf("\n0.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: change(); break;
            case 5: display(); break;
            case 0: printf("Exit\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 0);

    return 0;
}
