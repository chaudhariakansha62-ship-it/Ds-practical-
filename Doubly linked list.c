
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

// Insert at front
void insertFront(int value) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = head;

    if (head != NULL)
        head->prev = newnode;

    head = newnode;
}

// Insert at end
void insertEnd(int value) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        newnode->prev = NULL;
        head = newnode;
        return;
    }

    temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
    newnode->prev = temp;
}

// Delete last node
void deleteLast() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    free(temp);
}

// Delete node before specified position
void deleteBefore(int pos) {
    struct node *temp, *del;

    if (head == NULL || pos <= 1) {
        printf("Invalid position\n");
        return;
    }

    temp = head;

    for (int i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->prev == NULL) {
        printf("Invalid position\n");
        return;
    }

    del = temp->prev;

    if (del->prev != NULL)
        del->prev->next = temp;
    else
        head = temp;

    temp->prev = del->prev;

    free(del);
}

// Display list
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    int ch, value, pos;

    do {
        printf("\n1.Insert Front");
        printf("\n2.Insert End");
        printf("\n3.Delete Last");
        printf("\n4.Delete Before Position");
        printf("\n5.Display");
        printf("\n0.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertFront(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 3:
                deleteLast();
                break;

            case 4:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteBefore(pos);
                break;

            case 5:
                display();
                break;

            case 0:
                printf("Exit");
                break;

            default:
                printf("Invalid choice");
        }
    } while (ch != 0);

    return 0;
}
