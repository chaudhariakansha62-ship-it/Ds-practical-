
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// Insert at end
void insertEnd(int value) {
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    if (head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        temp = head;
        while (temp->next != head)
            temp = temp->next;
        temp->next = newnode;
        newnode->next = head;
    }
}

// Insert before specified position
void insertBefore(int value, int pos) {
    struct node *newnode, *temp;
    int i;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    if (head == NULL || pos < 1) {
        printf("Invalid position\n");
        free(newnode);
        return;
    }

    if (pos == 1) {
        temp = head;
        while (temp->next != head)
            temp = temp->next;
        newnode->next = head;
        temp->next = newnode;
        head = newnode;
        return;
    }

    temp = head;
    for (i = 1; i < pos - 1 && temp->next != head; i++)
        temp = temp->next;

    if (i != pos - 1) {
        printf("Invalid position\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

// Delete first node
void deleteFirst() {
    struct node *temp, *last;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    temp = head;
    last = head;

    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;
    free(temp);
}

// Delete node after specified position
void deleteAfter(int pos) {
    struct node *temp, *del;
    int i;

    if (head == NULL || pos < 1) {
        printf("List is empty or invalid position\n");
        return;
    }

    temp = head;
    for (i = 1; i < pos && temp->next != head; i++)
        temp = temp->next;

    if (i != pos || temp->next == head) {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;

    if (del == head) {
        printf("Invalid position\n");
        return;
    }

    temp->next = del->next;
    free(del);
}

// Display list
void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(Back to Head)\n");
}

int main() {
    int choice, value, pos;

    do {
        printf("\n1.Insert at End");
        printf("\n2.Insert Before Position");
        printf("\n3.Delete First Node");
        printf("\n4.Delete After Position");
        printf("\n5.Display");
        printf("\n0.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 2:
                printf("Enter value and position: ");
                scanf("%d%d", &value, &pos);
                insertBefore(value, pos);
                break;

            case 3:
                deleteFirst();
                break;

            case 4:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAfter(pos);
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
    } while (choice != 0);

    return 0;
}
