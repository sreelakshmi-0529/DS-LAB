#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void insertBeginning() {
    struct node *newnode;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->prev = NULL;
    newnode->next = head;

    if (head != NULL) {
        head->prev = newnode;
    }

    head = newnode;

    printf("Node inserted at beginning.\n");
}

void insertEnd() {
    struct node *newnode, *temp;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (head == NULL) {
        newnode->prev = NULL;
        head = newnode;
    } else {
        temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }

    printf("Node inserted at end.\n");
}

void insertPosition() {
    struct node *newnode, *temp;
    int pos, i = 1;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position.\n");
        free(newnode);
        return;
    }

    if (pos == 1) {
        newnode->prev = NULL;
        newnode->next = head;

        if (head != NULL) {
            head->prev = newnode;
        }

        head = newnode;

        printf("Node inserted successfully.\n");
        return;
    }

    temp = head;

    while (temp != NULL && i < pos - 1) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Invalid position.\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    newnode->prev = temp;

    if (temp->next != NULL) {
        temp->next->prev = newnode;
    }

    temp->next = newnode;

    printf("Node inserted successfully.\n");
}

void deleteBeginning() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    temp = head;
    head = head->next;

    if (head != NULL) {
        head->prev = NULL;
    }

    free(temp);

    printf("Node deleted from beginning.\n");
}

void deleteEnd() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    temp = head;

    if (head->next == NULL) {
        head = NULL;
        free(temp);
        printf("Node deleted from end.\n");
        return;
    }

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->prev->next = NULL;
    free(temp);

    printf("Node deleted from end.\n");
}

void deletePosition() {
    struct node *temp = head;
    int pos, i = 1;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    while (temp != NULL && i < pos) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Invalid position.\n");
        return;
    }

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        head = temp->next;
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("Node deleted successfully.\n");
}

void updateBeginning() {
    int value;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Enter new value: ");
    scanf("%d", &value);

    head->data = value;

    printf("First node updated successfully.\n");
}

void updateEnd() {
    struct node *temp = head;
    int value;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (temp->next != NULL) {
        temp = temp->next;
    }

    printf("Enter new value: ");
    scanf("%d", &value);

    temp->data = value;

    printf("Last node updated successfully.\n");
}

void updatePosition() {
    struct node *temp = head;
    int pos, value, i = 1;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Enter position to update: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    while (temp != NULL && i < pos) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Invalid position.\n");
        return;
    }

    printf("Enter new value: ");
    scanf("%d", &value);

    temp->data = value;

    printf("Node updated successfully.\n");
}

void insertMenu() {
    int choice;

    do {
        printf("\n Insert Menu \n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Any Position\n");
        printf("4. Back to Main Menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertBeginning();
                break;

            case 2:
                insertEnd();
                break;

            case 3:
                insertPosition();
                break;

            case 4:
                printf("Returning to Main Menu.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 4);
}

void deleteMenu() {
    int choice;

    do {
        printf("\n Delete Menu\n");
        printf("1. Delete from Beginning\n");
        printf("2. Delete from End\n");
        printf("3. Delete from Any Position\n");
        printf("4. Back to Main Menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                deleteBeginning();
                break;

            case 2:
                deleteEnd();
                break;

            case 3:
                deletePosition();
                break;

            case 4:
                printf("Returning to Main Menu.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 4);
}

void updateMenu() {
    int choice;

    do {
        printf("\nUpdate Menu\n");
        printf("1. Update at Beginning\n");
        printf("2. Update at End\n");
        printf("3. Update at Any Position\n");
        printf("4. Back to Main Menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                updateBeginning();
                break;

            case 2:
                updateEnd();
                break;

            case 3:
                updatePosition();
                break;

            case 4:
                printf("Returning to Main Menu.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 4);
}

void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Doubly Linked List :");

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}


int main() {
    int choice;

    while (1) {
        printf("\nDoubly Linked List \n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Update\n");
        printf("4. Display \n");
        printf("6. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            break;
        }

        switch (choice) {
            case 1:
                insertMenu();
                break;

            case 2:
                deleteMenu();
                break;

            case 3:
                updateMenu();
                break;

            case 4:
                display();
                break;

            case 6:
                while (head != NULL) {
                    struct node *temp = head;
                    head = head->next;
                    free(temp);
                }

                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}

