
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;

// Insert operation
void insert() {
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (front == NULL) {
        front = rear = newnode;
    }
    else {
        rear->next = newnode;
        rear = newnode;
    }
}

// Delete operation
void delete() {
    struct node *temp;

    if (front == NULL) {
        printf("Queue Underflow\n");
    }
    else {
        temp = front;
        printf("Deleted element: %d\n", front->data);

        front = front->next;

        if (front == NULL)
            rear = NULL;

        free(temp);
    }
}

// Display operation
void display() {
    struct node *temp = front;

    if (front == NULL) {
        printf("Queue is empty\n");
    }
    else {
        printf("Queue elements: ");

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
