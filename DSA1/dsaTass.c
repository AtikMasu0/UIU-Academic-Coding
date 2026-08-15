#include <stdio.h>
#include <stdlib.h>

// Define the structure for a doubly linked list node
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

// Function to create a new node with given data
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

// Function to insert a node at the end of the doubly linked list
void insertEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// Function to delete a node from the doubly linked list


// Function to print the elements of the doubly linked list
void printList(struct Node* node) {
    while (node != NULL) {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
}

// Function to print the elements of the doubly linked list in reverse order
void printListReverse(struct Node* head) {
    struct Node* temp = head;
    if (temp == NULL) return;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

// Function to find and delete the middle element of the doubly linked list
void deleteMiddle(struct Node** head) {
    if (*head == NULL) return;

    struct Node* slow = *head;
    struct Node* fast = *head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    deleteNode(head, slow);
}

void deleteNode(struct Node** head, struct Node* del) {
    if (*head == NULL || del == NULL) return;

    if (*head == del) *head = del->next;

    if (del->next != NULL) del->next->prev = del->prev;

    if (del->prev != NULL) del->prev->next = del->next;

    free(del);
}

// Function to swap the first and last elements of the doubly linked list
void swapFirstLast(struct Node** head) {
    if (*head == NULL || (*head)->next == NULL) return;

    struct Node* first = *head;
    struct Node* last = *head;

    while (last->next != NULL) {
        last = last->next;
    }

    // Swap first and last nodes
    if (first->next == last) {
        // Adjacent nodes
        first->prev = last;
        last->next = first;
        last->prev = NULL;
        first->next = NULL;
        *head = last;
    } else {
        struct Node* firstNext = first->next;
        struct Node* lastPrev = last->prev;

        first->next = last->next;
        first->prev = lastPrev;
        last->next = firstNext;
        last->prev = NULL;

        firstNext->prev = last;
        lastPrev->next = first;

        *head = last;
    }
}

int main() {
    struct Node* head = NULL;

    insertEnd(&head, 1);
    insertEnd(&head, 2);
    insertEnd(&head, 3);
    insertEnd(&head, 4);
    insertEnd(&head, 5);

    printf("Original List: ");
    printList(head);

    printf("Reversed List: ");
    printListReverse(head);

    deleteMiddle(&head);
    printf("List after deleting the middle element: ");
    printList(head);

    swapFirstLast(&head);
    printf("List after swapping the first and last elements: ");
    printList(head);

    return 0;
}

