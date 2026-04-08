#include <stdio.h>
#include <stdlib.h>

// Structure
struct node {
    int data;
    struct node *next;
};

// Function to insert at beginning
struct node* insertAtBeginning(struct node *head, int data) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = head;
    head = newnode;
    return head;
}

// Function to display linked list
void linkedListTraversal(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *head = NULL, *temp, *newnode;
    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter the data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &choice);  // space is important
    }

    printf("\nLinked List:\n");
    linkedListTraversal(head);

    // Insert at beginning
    head = insertAtBeginning(head, 45);

    printf("\nAfter inserting 45 at beginning:\n");
    linkedListTraversal(head);

    return 0;
}