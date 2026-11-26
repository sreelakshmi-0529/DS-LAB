#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void insertFront(int value);
void insertEnd(int value);
void insertAtPosition(int value, int pos);

void updateFront(int newValue);
void updateEnd(int newValue);
void updateAtPosition(int pos, int newValue);

void deleteFront();
void deleteEnd();
void deleteAtPosition(int pos);

void display();

int main() {
    int choice, subChoice, value, pos;

    while (1) {
        printf("  LINKED LIST MENU    \n");
        printf("1. Insertion\n");
        printf("2. Update\n");
        printf("3. Deletion\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nINSERTION MENU \n");
                printf("1. Front\n");
                printf("2. End\n");
                printf("3. Any Position\n");
                printf("Choose location : ");
                scanf("%d", &subChoice);

                printf("Enter value to insert: ");
                scanf("%d", &value);

                if (subChoice == 1) {
                    insertFront(value);
                } else if (subChoice == 2) {
                    insertEnd(value);
                } else if (subChoice == 3) {
                    printf("Enter position (1-indexed): ");
                    scanf("%d", &pos);
                    insertAtPosition(value, pos);
                } else {
                    printf("Invalid sub-choice!\n");
                }
                break;

            case 2: 
                printf("\nUPDATE MENU \n");
                printf("1. Front\n");
                printf("2. End\n");
                printf("3. Any Position\n");
                printf("Choose location : ");
                scanf("%d", &subChoice);

                printf("Enter new value: ");
                scanf("%d", &value);

                if (subChoice == 1) {
                    updateFront(value);
                } else if (subChoice == 2) {
                    updateEnd(value);
                } else if (subChoice == 3) {
                    printf("Enter position (1-indexed): ");
                    scanf("%d", &pos);
                    updateAtPosition(pos, value);
                } else {
                    printf("Invalid sub-choice!\n");
                }
                break;

            case 3: 
                printf("\n DELETION MENU \n");
                printf("1. Front\n");
                printf("2. End\n");
                printf("3. Any Position\n");
                printf("Choose location (1-3): ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    deleteFront();
                } else if (subChoice == 2) {
                    deleteEnd();
                } else if (subChoice == 3) {
                    printf("Enter position (1-indexed): ");
                    scanf("%d", &pos);
                    deleteAtPosition(pos);
                } else {
                    printf("Invalid sub-choice!\n");
                }
                break;

            case 4: 
                printf("\n CURRENT LINKED LIST \n");
                display();
                break;

            case 5: 
                printf("Exiting program \n");
                exit(0);

            default:
                printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }
    }

    return 0;
}

void insertFront(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    printf("Successfully inserted %d at the front.\n", value);
}

void insertEnd(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("Successfully inserted %d at the end.\n", value);
}

void insertAtPosition(int value, int pos) {
    if (pos <= 1) {
        insertFront(value);
        return;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of bounds! Inserting at the end instead.\n");
        free(newNode);
        insertEnd(value);
    } else {
        newNode->next = temp->next;
        temp->next = newNode;
        printf("Successfully inserted %d at position %d.\n", value, pos);
    }
}

void updateFront(int newValue) {
    if (head == NULL) {
        printf("List is empty. Nothing to update.\n");
        return;
    }
    printf("Updated front node from %d to %d.\n", head->data, newValue);
    head->data = newValue;
}

void updateEnd(int newValue) {
    if (head == NULL) {
        printf("List is empty. Nothing to update.\n");
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    printf("Updated end node from %d to %d.\n", temp->data, newValue);
    temp->data = newValue;
}

void updateAtPosition(int pos, int newValue) {
    if (head == NULL) {
        printf("List is empty. Nothing to update.\n");
        return;
    }
    if (pos <= 1) {
        updateFront(newValue);
        return;
    }

    struct Node* temp = head;
    for (int i = 1; i < pos && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of bounds!\n");
    } else {
        printf("Updated position %d from %d to %d.\n", pos, temp->data, newValue);
        temp->data = newValue;
    }
}

void deleteFront() {
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }
    struct Node* temp = head;
    head = head->next;
    printf("Deleted %d from the front.\n", temp->data);
    free(temp);
}

void deleteEnd() {
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }
    
    if (head->next == NULL) {
        printf("Deleted %d from the end.\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    printf("Deleted %d from the end.\n", temp->next->data);
    free(temp->next);
    temp->next = NULL;
}

void deleteAtPosition(int pos) {
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }
    if (pos <= 1) {
        deleteFront();
        return;
    }

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Position out of bounds!\n");
    } else {
        struct Node* nodeToDelete = temp->next;
        temp->next = nodeToDelete->next;
        printf("Deleted %d from position %d.\n", nodeToDelete->data, pos);
        free(nodeToDelete);
    }
}

void display() {
    if (head == NULL) {
        printf("Linked List is currently empty.\n");
        return;
    }
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
