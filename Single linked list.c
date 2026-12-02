
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// A. Insert at front
void insertFront(int x) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = head;
    head = newnode;
}

// B. Insert at end
void insertEnd(int x) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        return;
    }

    temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
}

// C. Insert in ascending order
void insertAscending(int x) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;

    if (head == NULL || x < head->data) {
        newnode->next = head;
        head = newnode;
        return;
    }

    temp = head;
    while (temp->next != NULL && temp->next->data <= x)
        temp = temp->next;

    newnode->next = temp->next;
    temp->next = newnode;
}

// D. Delete first node
void deleteFirst() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;
    printf("Deleted: %d\n", temp->data);
    head = head->next;
    free(temp);
}

// E. Delete node before position
void deleteBefore(int pos) {
    struct node *temp, *del;
    int i;

    if (head == NULL || pos <= 1) {
        printf("Invalid position\n");
        return;
    }

    temp = head;

    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;

    printf("Deleted: %d\n", del->data);
    free(del);
}

// F. Delete node after position
void deleteAfter(int pos) {
    struct node *temp, *del;
    int i;

    if (head == NULL || pos < 1) {
        printf("Invalid position\n");
        return;
    }

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;

    printf("Deleted: %d\n", del->data);
    free(del);
}

// Display linked list
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    int ch, x, pos;

    do {
        printf("\n--- SINGLY LINKED LIST ---");
        printf("\n1. Insert at Front");
        printf("\n2. Insert at End");
        printf("\n3. Insert in Ascending Order");
        printf("\n4. Delete First Node");
        printf("\n5. Delete Before Position");
        printf("\n6. Delete After Position");
        printf("\n7. Display");
        printf("\n0. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                insertFront(x);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &x);
                insertEnd(x);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &x);
                insertAscending(x);
                break;

            case 4:
                deleteFirst();
                break;

            case 5:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteBefore(pos);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAfter(pos);
                break;

            case 7:
                display();
                break;

            case 0:
                printf("Exit\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (ch != 0);

    return 0;
}
