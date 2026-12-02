
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;

// Push operation
void push() {
    struct node *newnode;
    int x;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &x);

    newnode->data = x;
    newnode->next = top;
    top = newnode;
}

// Pop operation
void pop() {
    struct node *temp;

    if (top == NULL)
        printf("Stack Underflow\n");
    else {
        temp = top;
        printf("Deleted element: %d\n", top->data);
        top = top->next;
        free(temp);
    }
}

// Peek operation
void peek() {
    if (top == NULL)
        printf("Stack is empty\n");
    else
        printf("Top element: %d\n", top->data);
}

// Display operation
void display() {
    struct node *temp = top;

    if (top == NULL)
        printf("Stack is empty\n");
    else {
        printf("Stack elements: ");
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int ch;

    do {
        printf("\n1.Push");
        printf("\n2.Pop");
        printf("\n3.Peek");
        printf("\n4.Display");
        printf("\n0.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 0: printf("Exit\n"); break;
            default: printf("Invalid choice\n");
        }

    } while (ch != 0);

    return 0;
}
